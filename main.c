#include "lvgl/lvgl.h"
#include "lvgl/demos/lv_demos.h"
#include <unistd.h>
#include <pthread.h>
#include <time.h>

static const char *getenv_default(const char *name, const char *dflt)
{
    return getenv(name) ?: dflt;
}

#if LV_USE_LINUX_FBDEV
static void lv_linux_disp_init(void)
{
    const char *device = getenv_default("LV_LINUX_FBDEV_DEVICE", "/dev/fb0");
    lv_display_t *disp = lv_linux_fbdev_create();

    lv_linux_fbdev_set_file(disp, device);
}
#elif LV_USE_LINUX_DRM // 这个可以不要
static void lv_linux_disp_init(void)
{
    const char *device = getenv_default("LV_LINUX_DRM_CARD", "/dev/dri/card0");
    lv_display_t *disp = lv_linux_drm_create();

    lv_linux_drm_set_file(disp, device, -1);
}
#elif LV_USE_SDL
static void lv_linux_disp_init(void)
{
    const int width = atoi(getenv("LV_SDL_VIDEO_WIDTH") ?: "800");
    const int height = atoi(getenv("LV_SDL_VIDEO_HEIGHT") ?: "480");

    lv_sdl_window_create(width, height);
}
#endif

int main(void)
{
    lv_init();

    /*Linux frame buffer device init*/
    lv_linux_disp_init();

#if LV_USE_LINUX_FBDEV
    // 在GEC6818里面要去使用触摸屏
    lv_indev_t *ts = lv_evdev_create(LV_INDEV_TYPE_POINTER, "/dev/input/event0");
    lv_evdev_set_calibration(ts, 0, 0, 1024, 600); // 黑色板子
    // lv_evdev_set_calibration(ts, 0, 0, 800, 480);   //蓝色板子
#elif LV_USE_SDL
    // 在SDL里面创建鼠标跟键盘设备
    lv_sdl_mouse_create();
    lv_sdl_mousewheel_create();
    lv_sdl_keyboard_create();
#endif

    ui_init();

    //
    while (1)
    {
        lv_timer_handler();
        usleep(5000);
    }

    return 0;
}
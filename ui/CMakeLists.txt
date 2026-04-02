SET(SOURCES screens/ui_Screen1.c
    screens/ui_Screen3.c
    screens/ui_adminmain.c
    screens/ui_usermain.c
    screens/ui_adminfunc.c
    screens/ui_Screen2.c
    screens/ui_Screen4.c
    screens/ui_userlogin.c
    screens/ui_userregister.c
    screens/ui_Screen5.c
    ui.c
    components/ui_comp_hook.c
    ui_helpers.c
    ui_events.c
    images/ui_img_img_0382_png.c
    images/ui_img_img_8_png.c
    fonts/ui_font_admlogin.c
    fonts/ui_font_ch1.c
    fonts/ui_font_ch2.c
    fonts/ui_font_orderdata.c
    fonts/ui_font_simplech.c)

add_library(ui ${SOURCES})

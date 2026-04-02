"The free tier of LVGL has been exhausted. I only managed to create 10 screens and 150 widgets before stopping—there are still many features left unimplemented. Perhaps I'll come back to complete this project someday, if fate allows."

# LVGL for frame buffer device

Example project to use LVGL with a Linux frame buffer device, for example `/dev/fb0`.


Check out this blog post for a step by step tutorial:
https://blog.lvgl.io/2018-01-03/linux_fb

## Clone the project

Clone the LVGL Framebuffer Demo project and its related sub modules.

```
git clone https://github.com/lvgl/lv_port_linux_frame_buffer.git
cd lv_port_linux_frame_buffer/
git submodule update --init --recursive
```

## Build the project

```
make
```

## Run the demo application

```
./build/bin/main
```

## Notes

- The Cmake is broken right now, so Makefile shall be used.

/*******************************************************************************
 * Size: 10 px
 * Bpp: 1
 * Opts: --bpp 1 --size 10 --font E:/CODE/2026/lvgl/assets/SourceHanSerifCN-Light-5.otf -o E:/CODE/2026/lvgl/assets\ui_font_orderdata.c --format lvgl -r 0x20-0x7f --symbols 管理员登录我要租车登录注册销毁单车新增单车修改单车查找单车单车一览信息查找工单请输入号已完成成45分钟 --no-compress --no-prefilter
 ******************************************************************************/

#include "../ui.h"

#ifndef UI_FONT_ORDERDATA
#define UI_FONT_ORDERDATA 1
#endif

#if UI_FONT_ORDERDATA

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xfa,

    /* U+0022 "\"" */
    0xb6, 0x80,

    /* U+0023 "#" */
    0xa, 0x9e, 0xaf, 0xa8, 0x40,

    /* U+0024 "$" */
    0x27, 0xaa, 0x63, 0xbb, 0x60,

    /* U+0025 "%" */
    0xc2, 0xa4, 0xaa, 0xb5, 0x55, 0x25, 0x7,

    /* U+0026 "&" */
    0x70, 0xa1, 0x83, 0x9, 0x51, 0x1d, 0x0,

    /* U+0027 "'" */
    0xe0,

    /* U+0028 "(" */
    0x2a, 0x49, 0x24, 0x48,

    /* U+0029 ")" */
    0x89, 0x12, 0x49, 0x50,

    /* U+002A "*" */
    0x25, 0xd8, 0xa0,

    /* U+002B "+" */
    0x21, 0x3e, 0x42, 0x0,

    /* U+002C "," */
    0x50,

    /* U+002D "-" */
    0xe0,

    /* U+002E "." */
    0x80,

    /* U+002F "/" */
    0x4, 0xa4, 0xa4, 0x80,

    /* U+0030 "0" */
    0x69, 0x99, 0x99, 0x60,

    /* U+0031 "1" */
    0x61, 0x8, 0x42, 0x11, 0xc0,

    /* U+0032 "2" */
    0xe1, 0x12, 0x48, 0xf0,

    /* U+0033 "3" */
    0xe1, 0x16, 0x31, 0xe0,

    /* U+0034 "4" */
    0x13, 0x95, 0x2f, 0x88, 0x40,

    /* U+0035 "5" */
    0x7a, 0x1c, 0x10, 0xc7, 0xc0,

    /* U+0036 "6" */
    0x1, 0x91, 0x6c, 0xc6, 0x2e,

    /* U+0037 "7" */
    0xf1, 0x22, 0x44, 0x40,

    /* U+0038 "8" */
    0x74, 0xa4, 0xcd, 0xc5, 0xc0,

    /* U+0039 "9" */
    0x74, 0x63, 0x17, 0x88, 0x88,

    /* U+003A ":" */
    0x88,

    /* U+003B ";" */
    0x40, 0x50,

    /* U+003C "<" */
    0x16, 0x84, 0x30,

    /* U+003D "=" */
    0x70, 0x3e,

    /* U+003E ">" */
    0x84, 0x32, 0xc0,

    /* U+003F "?" */
    0xc4, 0xe8, 0x20,

    /* U+0040 "@" */
    0x18, 0x62, 0x5d, 0xa9, 0xa9, 0xa9, 0x96, 0x40,
    0x10,

    /* U+0041 "A" */
    0x10, 0x60, 0xa2, 0x43, 0x88, 0x81, 0x0,

    /* U+0042 "B" */
    0x71, 0x24, 0x9c, 0x5d, 0x17, 0x80,

    /* U+0043 "C" */
    0x39, 0x18, 0x20, 0x82, 0x13, 0x80,

    /* U+0044 "D" */
    0x78, 0x89, 0xa, 0x14, 0x28, 0x9e, 0x0,

    /* U+0045 "E" */
    0x79, 0x4, 0x1c, 0x41, 0x17, 0xc0,

    /* U+0046 "F" */
    0x7d, 0x14, 0x1c, 0x41, 0x4, 0x0,

    /* U+0047 "G" */
    0x3c, 0x8a, 0x4, 0x78, 0x48, 0x8f, 0x0,

    /* U+0048 "H" */
    0x44, 0x89, 0x13, 0xe4, 0x48, 0x91, 0x0,

    /* U+0049 "I" */
    0x49, 0x24, 0x90,

    /* U+004A "J" */
    0x22, 0x22, 0x22, 0x22, 0xc0,

    /* U+004B "K" */
    0x44, 0x91, 0x42, 0x86, 0x89, 0x11, 0x0,

    /* U+004C "L" */
    0x42, 0x10, 0x84, 0x21, 0xe0,

    /* U+004D "M" */
    0x61, 0x31, 0x99, 0x4a, 0xa5, 0x52, 0xc9, 0x24,

    /* U+004E "N" */
    0x44, 0xc9, 0x92, 0xa5, 0x49, 0x91, 0x0,

    /* U+004F "O" */
    0x38, 0x8a, 0xc, 0x18, 0x28, 0x8e, 0x0,

    /* U+0050 "P" */
    0x72, 0x52, 0x97, 0x21, 0x0,

    /* U+0051 "Q" */
    0x38, 0x8a, 0xc, 0x18, 0x30, 0x51, 0x1c, 0x10,
    0x18,

    /* U+0052 "R" */
    0x78, 0x89, 0x13, 0xc4, 0x89, 0x11, 0x0,

    /* U+0053 "S" */
    0x74, 0x20, 0x60, 0xc7, 0xc0,

    /* U+0054 "T" */
    0xff, 0x24, 0x40, 0x81, 0x2, 0x4, 0x0,

    /* U+0055 "U" */
    0x44, 0x89, 0x12, 0x24, 0x48, 0x8e, 0x0,

    /* U+0056 "V" */
    0x40, 0x88, 0xa1, 0x42, 0x82, 0x4, 0x0,

    /* U+0057 "W" */
    0x44, 0x11, 0x24, 0xc8, 0xcc, 0x33, 0x4, 0x41,
    0x10,

    /* U+0058 "X" */
    0x44, 0x50, 0xc0, 0x82, 0x89, 0x11, 0x0,

    /* U+0059 "Y" */
    0x44, 0x90, 0xa0, 0x81, 0x2, 0x4, 0x0,

    /* U+005A "Z" */
    0xf8, 0x88, 0x44, 0x43, 0xe0,

    /* U+005B "[" */
    0xaa, 0xaa, 0x80,

    /* U+005C "\\" */
    0x92, 0x24, 0x89, 0x0,

    /* U+005D "]" */
    0x55, 0x55, 0x40,

    /* U+005E "^" */
    0x4a, 0x90,

    /* U+005F "_" */
    0xf8,

    /* U+0060 "`" */
    0x90,

    /* U+0061 "a" */
    0xf0, 0x9d, 0x2f, 0x80,

    /* U+0062 "b" */
    0x41, 0x4, 0x1e, 0x45, 0x14, 0x5e,

    /* U+0063 "c" */
    0x74, 0x21, 0x7, 0x0,

    /* U+0064 "d" */
    0x8, 0x20, 0x9e, 0x8a, 0x28, 0x9e,

    /* U+0065 "e" */
    0x74, 0x7f, 0x7, 0x0,

    /* U+0066 "f" */
    0x34, 0x46, 0x44, 0x44,

    /* U+0067 "g" */
    0xfc, 0x99, 0xf, 0x47, 0xc0,

    /* U+0068 "h" */
    0x41, 0x4, 0x16, 0x69, 0x24, 0x92,

    /* U+0069 "i" */
    0x40, 0x24, 0x92,

    /* U+006A "j" */
    0x20, 0x92, 0x49, 0x38,

    /* U+006B "k" */
    0x41, 0x4, 0x12, 0x51, 0xc5, 0x12,

    /* U+006C "l" */
    0x49, 0x24, 0x92,

    /* U+006D "m" */
    0xff, 0x24, 0x92, 0x49, 0x24, 0x90,

    /* U+006E "n" */
    0xf9, 0x24, 0x92, 0x48,

    /* U+006F "o" */
    0x74, 0x63, 0x17, 0x0,

    /* U+0070 "p" */
    0xf9, 0x14, 0x51, 0x69, 0x44, 0x0,

    /* U+0071 "q" */
    0x7a, 0x28, 0xa2, 0x58, 0xa0, 0x80,

    /* U+0072 "r" */
    0xd6, 0x44, 0x40,

    /* U+0073 "s" */
    0xf8, 0x61, 0xf0,

    /* U+0074 "t" */
    0x44, 0x64, 0x44, 0x70,

    /* U+0075 "u" */
    0x49, 0x24, 0x92, 0x78,

    /* U+0076 "v" */
    0x8a, 0x94, 0x42, 0x0,

    /* U+0077 "w" */
    0x89, 0x4a, 0x5a, 0x64, 0x24,

    /* U+0078 "x" */
    0x4a, 0x88, 0xa0, 0x80,

    /* U+0079 "y" */
    0x8a, 0x94, 0x42, 0x13, 0x0,

    /* U+007A "z" */
    0xf2, 0x44, 0xf0,

    /* U+007B "{" */
    0x49, 0x28, 0x92, 0x20,

    /* U+007C "|" */
    0xff, 0xc0,

    /* U+007D "}" */
    0x49, 0x22, 0x92, 0x80,

    /* U+007E "~" */
    0x4d, 0x80,

    /* U+4E00 "一" */
    0x0, 0x9f, 0xf0,

    /* U+4FE1 "信" */
    0x40, 0x22, 0x56, 0xcb, 0xec, 0x12, 0x71, 0x7c,
    0xa2, 0x5f, 0x28, 0x80,

    /* U+4FEE "修" */
    0x24, 0x11, 0xe4, 0x91, 0x98, 0xe5, 0x18, 0xa6,
    0xd1, 0x9a, 0x4a, 0x17, 0x0,

    /* U+5165 "入" */
    0x8, 0x2, 0x0, 0x80, 0x30, 0x14, 0x4, 0x82,
    0x21, 0x6, 0x0, 0x0,

    /* U+518C "册" */
    0x77, 0x2a, 0x95, 0x5f, 0xf5, 0x52, 0xa9, 0x55,
    0x32, 0x2a, 0x0,

    /* U+5206 "分" */
    0x12, 0x4, 0x82, 0x11, 0x2, 0x3f, 0x44, 0x41,
    0x10, 0x44, 0x21, 0x11, 0x80,

    /* U+5355 "单" */
    0x2, 0x12, 0x1f, 0xc9, 0x27, 0xf2, 0x48, 0xf9,
    0xff, 0x8, 0x4, 0x0,

    /* U+53F7 "号" */
    0x3f, 0x8, 0x43, 0xf0, 0x0, 0x7f, 0x8f, 0xc0,
    0x10, 0x4, 0x2, 0x0,

    /* U+5458 "员" */
    0x3f, 0x20, 0x8f, 0x8f, 0xf4, 0x92, 0x49, 0x24,
    0x2c, 0x61, 0x0,

    /* U+589E "增" */
    0x41, 0x23, 0x17, 0x7e, 0xd5, 0x6a, 0xc9, 0x3d,
    0x1e, 0xf, 0x0, 0x80,

    /* U+5B8C "完" */
    0x4, 0x3f, 0xe0, 0x3, 0xcf, 0xf9, 0x20, 0x90,
    0x49, 0x47, 0x80,

    /* U+5DE5 "工" */
    0x0, 0x7f, 0xc2, 0x1, 0x0, 0x80, 0x40, 0x23,
    0xff,

    /* U+5DF2 "已" */
    0xff, 0x0, 0x90, 0x4f, 0xe4, 0x12, 0x1, 0x0,
    0x81, 0x7f, 0x80,

    /* U+5F55 "录" */
    0x7e, 0x1, 0x1f, 0x80, 0x4f, 0xf9, 0x48, 0x68,
    0x78, 0xcb, 0xc, 0x40,

    /* U+606F "息" */
    0x12, 0x37, 0x1f, 0x8f, 0xc7, 0xe0, 0x0, 0xa5,
    0x46, 0x3e, 0x0,

    /* U+6210 "成" */
    0x0, 0x1, 0x47, 0xfd, 0x8, 0x7a, 0x92, 0xa4,
    0xb1, 0x24, 0xd2, 0xa3, 0x30,

    /* U+6211 "我" */
    0xf, 0xc, 0xa1, 0x25, 0xff, 0x12, 0x4, 0xa7,
    0x90, 0x4c, 0x14, 0xc8, 0x0,

    /* U+627E "找" */
    0x22, 0x8, 0xcf, 0x28, 0x8f, 0x26, 0x5c, 0xa2,
    0x10, 0x8c, 0x24, 0xc0, 0x0,

    /* U+6539 "改" */
    0x2, 0x3d, 0x1, 0x40, 0x5e, 0xf5, 0x23, 0x48,
    0x52, 0x48, 0xe5, 0x6, 0x30,

    /* U+65B0 "新" */
    0x3, 0xfe, 0x15, 0x4, 0xff, 0xd1, 0x2a, 0xd5,
    0x52, 0x61, 0x0,

    /* U+67E5 "查" */
    0x0, 0x4, 0x3f, 0xe3, 0x82, 0xb3, 0xb6, 0xf8,
    0x44, 0x3e, 0x7f, 0xc0,

    /* U+6BC1 "毁" */
    0x41, 0x5b, 0xa6, 0x52, 0x3f, 0x80, 0x7b, 0xe4,
    0x8e, 0x42, 0x7c, 0x80, 0x20,

    /* U+6CE8 "注" */
    0x24, 0x7, 0xf6, 0x20, 0x88, 0x4f, 0xd0, 0x84,
    0x21, 0x8, 0x5f, 0xc0,

    /* U+7406 "理" */
    0x10, 0xbf, 0xe5, 0x49, 0x7e, 0xf4, 0x97, 0xe4,
    0x41, 0x7e, 0xa4, 0xf, 0xf0,

    /* U+767B "登" */
    0x0, 0x1f, 0x65, 0x2c, 0xfc, 0x41, 0xcf, 0xc3,
    0xf0, 0xc4, 0x2, 0x3f, 0xf0,

    /* U+79DF "租" */
    0x10, 0x19, 0xe2, 0x48, 0x92, 0x77, 0x9d, 0x2a,
    0x7a, 0x92, 0x24, 0x8b, 0xf0,

    /* U+7BA1 "管" */
    0x44, 0x1f, 0xf9, 0x11, 0xff, 0x81, 0xf, 0xc3,
    0xf0, 0x82, 0x3f, 0x88, 0x20,

    /* U+8981 "要" */
    0x0, 0xbf, 0x9f, 0xca, 0xa7, 0xf0, 0x3, 0xfe,
    0x28, 0x34, 0xd, 0x18, 0x40,

    /* U+89C8 "览" */
    0x54, 0x15, 0xf5, 0x90, 0xfc, 0x21, 0xa, 0x42,
    0xd0, 0x51, 0x67, 0xc0,

    /* U+8BF7 "请" */
    0x4, 0x42, 0xc3, 0xd9, 0xc5, 0xfa, 0xf9, 0x7c,
    0xbe, 0x71, 0x9, 0x80,

    /* U+8F66 "车" */
    0x8, 0x4, 0x7, 0xfc, 0x40, 0x24, 0x8f, 0xe0,
    0x41, 0xff, 0x4, 0x1, 0x0,

    /* U+8F93 "输" */
    0x22, 0x10, 0xc7, 0x51, 0xbf, 0xa2, 0xbf, 0xe2,
    0xf9, 0xbe, 0x2b, 0x8b, 0xe0,

    /* U+949F "钟" */
    0x21, 0x1c, 0x48, 0x7d, 0xd5, 0x25, 0x5d, 0xf2,
    0x54, 0xa4, 0x31, 0x8, 0x40,

    /* U+9500 "销" */
    0x6a, 0xbb, 0xa0, 0x8d, 0xbf, 0xf9, 0x44, 0xbe,
    0x51, 0x29, 0x80
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 41, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 47, .box_w = 1, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2, .adv_w = 57, .box_w = 3, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 4, .adv_w = 90, .box_w = 5, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 9, .adv_w = 86, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 14, .adv_w = 149, .box_w = 8, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 21, .adv_w = 124, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 28, .adv_w = 29, .box_w = 1, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 29, .adv_w = 57, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 33, .adv_w = 57, .box_w = 3, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 37, .adv_w = 76, .box_w = 5, .box_h = 4, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 40, .adv_w = 92, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 44, .adv_w = 52, .box_w = 2, .box_h = 3, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 45, .adv_w = 54, .box_w = 3, .box_h = 1, .ofs_x = 0, .ofs_y = 2},
    {.bitmap_index = 46, .adv_w = 52, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 47, .adv_w = 54, .box_w = 3, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 51, .adv_w = 86, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 55, .adv_w = 86, .box_w = 5, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 60, .adv_w = 86, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 64, .adv_w = 86, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 68, .adv_w = 86, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 73, .adv_w = 86, .box_w = 5, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 78, .adv_w = 86, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 83, .adv_w = 86, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 87, .adv_w = 86, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 92, .adv_w = 86, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 97, .adv_w = 52, .box_w = 1, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 98, .adv_w = 52, .box_w = 2, .box_h = 7, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 100, .adv_w = 92, .box_w = 4, .box_h = 5, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 103, .adv_w = 92, .box_w = 5, .box_h = 3, .ofs_x = 0, .ofs_y = 2},
    {.bitmap_index = 105, .adv_w = 92, .box_w = 4, .box_h = 5, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 108, .adv_w = 68, .box_w = 3, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 111, .adv_w = 143, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 120, .adv_w = 114, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 127, .adv_w = 106, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 133, .adv_w = 110, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 123, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 146, .adv_w = 104, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 100, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 158, .adv_w = 118, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 165, .adv_w = 137, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 172, .adv_w = 64, .box_w = 3, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 175, .adv_w = 64, .box_w = 4, .box_h = 9, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 180, .adv_w = 115, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 187, .adv_w = 101, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 192, .adv_w = 156, .box_w = 9, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 200, .adv_w = 127, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 207, .adv_w = 122, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 214, .adv_w = 101, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 219, .adv_w = 122, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 228, .adv_w = 112, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 235, .adv_w = 89, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 240, .adv_w = 104, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 247, .adv_w = 126, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 254, .adv_w = 115, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 261, .adv_w = 167, .box_w = 10, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 270, .adv_w = 111, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 277, .adv_w = 110, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 284, .adv_w = 96, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 289, .adv_w = 54, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 292, .adv_w = 54, .box_w = 3, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 296, .adv_w = 54, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 299, .adv_w = 92, .box_w = 4, .box_h = 3, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 301, .adv_w = 88, .box_w = 5, .box_h = 1, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 302, .adv_w = 69, .box_w = 2, .box_h = 2, .ofs_x = 1, .ofs_y = 6},
    {.bitmap_index = 303, .adv_w = 88, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 307, .adv_w = 100, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 313, .adv_w = 84, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 317, .adv_w = 99, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 323, .adv_w = 87, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 327, .adv_w = 61, .box_w = 4, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 331, .adv_w = 89, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 336, .adv_w = 104, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 342, .adv_w = 52, .box_w = 3, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 345, .adv_w = 48, .box_w = 3, .box_h = 10, .ofs_x = -1, .ofs_y = -2},
    {.bitmap_index = 349, .adv_w = 94, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 355, .adv_w = 52, .box_w = 3, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 358, .adv_w = 155, .box_w = 9, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 364, .adv_w = 105, .box_w = 6, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 368, .adv_w = 94, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 372, .adv_w = 100, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 378, .adv_w = 96, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 384, .adv_w = 72, .box_w = 4, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 387, .adv_w = 75, .box_w = 4, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 390, .adv_w = 57, .box_w = 4, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 394, .adv_w = 102, .box_w = 6, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 398, .adv_w = 86, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 402, .adv_w = 132, .box_w = 8, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 407, .adv_w = 89, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 411, .adv_w = 87, .box_w = 5, .box_h = 7, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 416, .adv_w = 79, .box_w = 4, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 419, .adv_w = 60, .box_w = 3, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 423, .adv_w = 43, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 425, .adv_w = 60, .box_w = 3, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 429, .adv_w = 92, .box_w = 5, .box_h = 2, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 431, .adv_w = 160, .box_w = 10, .box_h = 2, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 434, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 446, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 459, .adv_w = 160, .box_w = 10, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 471, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 482, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 495, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 507, .adv_w = 160, .box_w = 10, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 519, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 530, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 542, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 553, .adv_w = 160, .box_w = 9, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 562, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 573, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 585, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 596, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 609, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 622, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 635, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 648, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 659, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 671, .adv_w = 160, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 684, .adv_w = 160, .box_w = 10, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 696, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 709, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 722, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 735, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 748, .adv_w = 160, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 761, .adv_w = 160, .box_w = 10, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 773, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 785, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 798, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 811, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 824, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = -1}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

static const uint16_t unicode_list_1[] = {
    0x0, 0x1e1, 0x1ee, 0x365, 0x38c, 0x406, 0x555, 0x5f7,
    0x658, 0xa9e, 0xd8c, 0xfe5, 0xff2, 0x1155, 0x126f, 0x1410,
    0x1411, 0x147e, 0x1739, 0x17b0, 0x19e5, 0x1dc1, 0x1ee8, 0x2606,
    0x287b, 0x2bdf, 0x2da1, 0x3b81, 0x3bc8, 0x3df7, 0x4166, 0x4193,
    0x469f, 0x4700
};

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 32, .range_length = 95, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 19968, .range_length = 18177, .glyph_id_start = 96,
        .unicode_list = unicode_list_1, .glyph_id_ofs_list = NULL, .list_length = 34, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Map glyph_ids to kern left classes*/
static const uint8_t kern_left_class_mapping[] =
{
    0, 0, 0, 1, 2, 0, 0, 3,
    1, 4, 5, 6, 0, 7, 8, 7,
    9, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 10, 10, 0, 0, 0,
    11, 12, 13, 14, 15, 16, 17, 18,
    19, 20, 20, 21, 22, 23, 20, 24,
    25, 26, 25, 27, 28, 29, 30, 31,
    32, 33, 34, 35, 4, 36, 5, 0,
    37, 0, 38, 39, 40, 41, 42, 43,
    44, 45, 46, 47, 48, 41, 45, 45,
    39, 39, 49, 50, 51, 52, 53, 54,
    54, 55, 54, 56, 4, 0, 5, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};

/*Map glyph_ids to kern right classes*/
static const uint8_t kern_right_class_mapping[] =
{
    0, 0, 1, 2, 3, 0, 0, 4,
    2, 5, 6, 7, 0, 8, 9, 10,
    11, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 12, 13, 0, 0, 0,
    14, 15, 16, 17, 18, 17, 17, 17,
    18, 17, 17, 19, 17, 17, 20, 20,
    18, 17, 18, 17, 21, 22, 23, 24,
    25, 26, 27, 28, 5, 29, 6, 0,
    30, 0, 31, 32, 33, 33, 33, 34,
    35, 32, 36, 37, 32, 32, 38, 38,
    33, 39, 33, 38, 40, 41, 42, 43,
    43, 44, 45, 46, 5, 0, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};

/*Kern values between classes*/
static const int8_t kern_class_values[] =
{
    0, 0, 0, 0, 0, 0, 0, -19,
    0, -19, -14, 0, 0, 0, 0, -20,
    0, -4, -2, 0, -2, 5, 0, 0,
    0, 0, 0, 0, 0, 0, -5, 1,
    -7, -1, -9, 0, 0, -1, -3, -5,
    0, 0, 0, 0, 0, -2, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -4, 0, 0, 0, 0, -6, 0, 2,
    0, 0, 0, 0, 0, -3, -3, 0,
    -1, 0, 0, 0, 0, -1, 0, -1,
    -1, 0, 0, 0, 0, 0, 2, 0,
    1, 0, 1, -1, 0, 0, 0, 0,
    0, -4, 0, -1, -3, -1, 0, 0,
    0, 0, 0, 0, 0, 0, -1, 0,
    0, -9, -4, -10, -10, 0, -10, 0,
    0, 0, 0, 0, -2, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -3, -3, -9, 4,
    0, 0, -7, 0, 0, -7, -7, 0,
    0, -5, 0, -3, 6, 0, -2, 0,
    -2, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -4, -1, 0, 0, 17, -2,
    0, -3, -2, -4, -3, -2, 3, -2,
    0, 0, 0, 0, 0, -9, 0, -7,
    0, -7, 0, 0, 0, 0, 0, -5,
    0, 0, 0, 0, 0, -3, -3, -8,
    -7, -3, -7, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -17, 0, -17,
    0, 0, 0, 0, 0, -19, 0, -2,
    -3, 0, 0, 4, 0, 0, 0, -1,
    0, 0, 0, 0, -6, 0, -5, -2,
    -8, 0, 0, -1, -2, -4, 0, 0,
    0, 0, 0, -2, 0, -14, 0, 0,
    -9, -7, -22, 0, -7, 0, 0, 0,
    0, 0, 0, 0, 0, -9, 0, 0,
    0, -14, -10, -22, -20, 0, -20, 0,
    -22, 0, -3, 0, -5, 0, -3, 0,
    1, 0, -5, -2, -7, -8, -16, 0,
    -7, -3, 0, 0, 0, 0, 0, -7,
    0, -8, 0, -8, -5, 0, 0, 0,
    0, -5, 0, 2, -3, -2, 0, -7,
    -2, -14, -12, -7, -12, -2, -7, 0,
    0, -1, 2, -1, 1, 0, 0, 0,
    -1, 0, 0, 0, -1, -3, -1, 0,
    0, 0, -3, 0, 0, 0, 0, -23,
    -10, -23, -12, 0, 0, 0, 0, -12,
    0, 0, 0, 0, 0, 1, 0, 2,
    2, 0, 0, 0, 0, 0, -6, 0,
    -5, 0, -6, 0, 0, -3, -3, -3,
    0, -3, 0, -2, 0, -3, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -1, -2, -5, -5, -1,
    -9, 0, 0, 0, 0, 0, -1, 0,
    0, 0, 0, 0, 0, 0, 0, -1,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -4, 0, -18, 0, -18, -11, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -4, 0, -4, 0, 0, 0, 0,
    0, -2, 0, 1, 0, 0, 0, 0,
    0, -1, -1, -1, -1, 0, 0, -14,
    0, -2, 0, -1, -2, 0, 0, 0,
    -1, 0, 0, 0, 0, 0, 1, 0,
    0, -19, 0, 0, -3, -5, -18, 0,
    -6, 0, 0, 0, 0, 0, 0, 2,
    -2, -5, -1, -1, 0, -10, -11, -20,
    -17, 0, -16, 0, -10, 0, 0, 0,
    -3, 0, -1, 0, -1, 0, -4, 0,
    -3, -3, -8, 0, -7, 0, 0, -3,
    0, 0, 0, -2, -2, -4, 0, -4,
    -3, 0, 0, 0, 0, -5, -4, -1,
    -1, -2, 0, -3, -5, -9, -6, -5,
    -9, -1, -2, -5, 0, -2, 0, -2,
    0, 0, 0, 0, -2, 0, 0, -2,
    -3, -2, -1, 0, 0, 3, 0, 0,
    0, 1, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, -2, -2, -2, 0, -3, 0,
    0, -1, 0, 0, 0, 0, 0, 0,
    0, 0, -2, 0, 0, -2, 0, 0,
    0, -1, 0, -1, 0, 0, 0, -3,
    0, -8, 1, -8, -4, 0, 0, 0,
    2, -8, -4, 2, -2, -3, 0, -3,
    -3, -7, -8, -7, -10, -1, -2, -12,
    0, -2, 0, 0, -2, 0, 0, 0,
    -2, -2, 0, 0, 0, -2, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -2, -2,
    -2, 0, -2, 0, 0, 0, 0, 0,
    0, 0, -1, 0, 0, 0, -3, 0,
    0, -2, -3, 0, -3, 0, 0, 2,
    0, -1, -2, 1, 2, -17, -3, -17,
    -10, -1, -1, 0, -4, -12, -2, -1,
    0, 0, 0, 2, 0, 0, 0, 0,
    0, 0, 2, -21, -7, -1, -8, -4,
    -11, -1, 0, -3, -7, -7, 0, -3,
    -3, -5, -3, -5, 0, 0, 0, 0,
    2, 0, 0, -1, 4, -1, -2, 0,
    0, 0, 2, -2, -1, 2, 0, 0,
    1, -1, -2, -5, -5, -3, -7, -1,
    0, -6, 1, 0, 0, 0, 0, 0,
    0, 0, -2, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -4, 0, 0, 0, 0,
    0, -1, 0, 0, -1, 0, 0, 0,
    -3, 0, -4, -3, -3, 0, 0, 0,
    -6, -3, -2, -4, -6, 0, -4, -1,
    0, 0, 0, 0, 0, 0, 0, -9,
    -2, -9, -5, -4, -4, 0, -3, -6,
    0, -2, 0, 0, -1, 0, 0, 0,
    0, 0, 0, 0, 0, -13, -4, 0,
    -4, -6, -5, -1, -1, -4, -6, -4,
    -3, -5, -5, -3, -4, -3, 0, 0,
    0, 0, 0, 1, 0, 0, -5, 0,
    0, 0, 0, 0, 0, 2, 0, -4,
    -2, 0, 0, 0, -2, -1, -1, 0,
    -2, 1, 0, 0, -1, 0, -3, 0,
    -2, 0, 0, 0, -4, 0, -3, -3,
    -9, 0, -8, 0, 0, -22, 0, 0,
    0, -4, -17, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -3, -2, -3, -1,
    -2, -11, -7, -17, -15, -2, -16, -2,
    -9, 0, 0, 0, 0, -1, 0, 0,
    0, 0, -3, 0, -1, -3, -6, 0,
    -5, 0, 0, 0, 0, 0, 0, 0,
    0, -5, -1, -5, -5, -2, -2, 0,
    0, -5, -1, -2, 0, 0, -1, 0,
    -2, 0, 0, -2, 0, -1, 0, -9,
    -3, 0, -2, -3, -3, 0, 0, -2,
    -4, -2, -2, -3, -3, -3, -3, -3,
    0, -4, 0, 0, 0, -3, -2, -7,
    2, -7, -3, 0, 0, 0, 3, -5,
    -4, 2, -1, -2, 1, -1, -3, -5,
    -4, -5, -7, 0, -1, -10, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 2,
    0, -1, 0, -1, 4, -18, -1, -18,
    -9, 1, 1, 0, 0, -10, -2, 0,
    -2, 0, 1, 2, -3, -2, -2, -3,
    -4, 2, 2, -25, -1, -1, -3, 0,
    -3, 0, 0, -1, 0, -1, 2, 0,
    1, 0, 2, -1, 0, -7, 0, 0,
    0, 0, -3, 0, -3, 0, 0, 0,
    0, 0, 0, 2, 0, -3, -2, 0,
    0, -5, -6, -9, -8, 1, -8, 1,
    -3, 3, 0, 0, -2, 0, 0, 0,
    0, 0, -2, 0, -2, -3, -3, 0,
    -3, 0, 0, 0, 0, 0, 0, -2,
    1, -3, 0, -3, -2, 0, 0, 0,
    1, -3, -1, 1, -1, -1, -1, -2,
    -4, -4, -4, -2, -5, 0, 0, -7,
    0, -1, 0, -2, -1, 0, 0, 0,
    -2, 0, -2, -2, -3, -1, -3, 0,
    0, 5, 0, 0, -3, 0, 4, -14,
    -7, -14, -8, -1, -1, 0, -4, -11,
    0, -1, 0, 0, 0, 2, -2, 0,
    0, -1, 0, 1, 5, -14, -7, 0,
    -11, -2, -7, 0, 0, -5, -11, -9,
    0, -6, -7, -7, -7, -10, 0, 0,
    0, -3, -3, -2, 0, -14, -2, -14,
    -9, -3, -3, 0, 0, -12, -3, -4,
    -2, -2, -3, -2, -3, -3, -1, -2,
    -1, -1, 0, -15, -7, -2, -5, -3,
    -7, -3, -1, -4, -8, -7, -3, -5,
    -4, -6, -5, -7, 0, 0, 0, -6,
    -9, 0, 0, -25, -13, -25, -15, -7,
    -7, 0, -8, -19, -1, -7, 0, 0,
    -3, 0, -2, 0, 0, 0, 0, -2,
    2, -27, -14, -1, -13, -9, -14, -4,
    -3, -10, -13, -14, -5, -10, -7, -12,
    -10, -11, 0, 0, 0, -5, -7, 0,
    0, -22, -12, -22, -16, -7, -7, 0,
    -8, -18, 0, -6, 0, -1, -3, 0,
    -2, 0, 0, 0, 0, -2, 2, -23,
    -13, -1, -14, -7, -15, -3, -3, -9,
    -12, -13, -5, -10, -8, -10, -8, -11,
    0, 0, 0, 0, -3, 0, -1, 0,
    -8, 0, 0, -1, -1, 0, 0, 0,
    0, -5, 0, 0, 0, -2, -2, 0,
    0, 0, -1, 1, 0, 0, -1, 0,
    -5, 0, 0, 0, -2, 0, -6, -2,
    -5, -7, -11, 0, -8, 0, 0, 0,
    0, -6, -9, 0, 0, -19, -14, -19,
    -16, -10, -10, 0, -8, -15, -1, -9,
    -1, 0, -7, 0, -1, 0, 0, 0,
    -1, -1, 3, -19, -13, -1, -16, -10,
    -16, -7, -5, -11, -15, -14, -10, -14,
    -12, -11, -12, -15, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, -1, 0, 0,
    0, -2, -3, -2, -2, 0, -2, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -2, 0, 0, -2, -4, 0,
    -4, 0, 0, -14, 0, 0, 0, 0,
    0, 2, -3, 2, 0, 0, 0, 0,
    0, 0, 0, -5, 12, 0, 0, -10,
    -9, -16, -13, 0, -14, 0, -12, 0,
    0, 0, 0, 0, 1, 1, 14, 0,
    0, 0, -2, -1, -4, 0, 5, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -10, 6, 0, -3, -14, -17, -26,
    -24, 0, -19, 0, 0, 0, -3, 0,
    -9, 0, 0, 0, 0, 0, -4, -3,
    -9, -9, -13, 0, -10, 0, 0, -11,
    0, 0, 0, 0, -8, 0, -2, 0,
    0, -1, -1, -1, 0, 1, -2, -2,
    -3, -1, 0, -10, -9, -16, -16, 0,
    -14, 0, -8, 0, 0, 0, 0, 0,
    -1, 0, 0, 0, -3, 0, 0, 0,
    -3, 0, -2, 0, 0, -7, 0, 0,
    0, -3, -5, -5, 2, -5, -3, -1,
    -1, -1, 1, -7, -4, 1, -3, -1,
    -1, -10, -6, -12, -11, -3, -12, 0,
    -3, -9, 0, -1, 0, 0, 0, 0,
    0, 0, -1, 0, -1, -1, 0, -3,
    -2, 0, 0, -1, 0, 0, 0, 0,
    -1, -1, -1, -1, 0, 0, 0, 0,
    0, -2, -3, 0, -3, 0, 0, -7,
    -5, -11, -10, -3, -10, 0, -1, -5,
    0, -2, 0, 0, 0, 0, 0, 0,
    -2, 0, 0, 0, 0, 0, 0, 0,
    0, -4, 0, -2, 0, -1, -3, 0,
    -1, 0, 0, -1, -1, -1, 0, 0,
    0, 0, -1, 0, 0, -4, -4, -7,
    -7, 0, -8, 0, -1, 0, -1, 0,
    0, 0, -1, 0, 0, 0, -3, 0,
    0, -2, -2, 0, -2, 0, 0, -3,
    0, 0, 0, -2, -3, -4, 1, -4,
    -1, 0, 0, -1, 0, -3, -2, 0,
    -3, 0, 0, -8, -5, -11, -10, -3,
    -12, 0, -3, -7, -1, -2, 0, -1,
    0, 0, 0, 0, -1, 0, 0, 0,
    -1, 0, -1, 0, 6, 13, 0, -1,
    0, 16, 9, -7, -4, -7, -3, -1,
    -1, 5, 0, -2, 2, 0, 3, 5,
    3, 8, 5, 7, 7, 6, 7, 5,
    16, -4, 0, -2, -3, 0, -1, 3,
    3, 0, 0, -1, 0, -2, 2, -1,
    2, -1, 0, 0, 0, -3, 0, 0,
    0, -1, -1, -1, 3, -1, -1, -1,
    0, -1, -2, 0, 8, -1, 0, -5,
    -6, -7, -7, 0, -11, 0, -3, 0,
    -3, -2, -1, 0, -1, 0, 3, 0,
    0, 0, 0, 0, 0, 0, 1, 0,
    0, -10, 0, 0, 0, -3, -11, 0,
    -1, 0, 0, -1, -1, -2, 0, 0,
    -1, -1, -3, 0, 0, -10, -6, -14,
    -13, 0, -12, 0, -9, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -2, 0,
    0, 0, -4, 0, -4, 0, -1, -2,
    0, -1, 0, 0, -1, -1, -1, -1,
    0, -1, -1, -2, 0, 0, -1, 0,
    0, 0, 0, -3, -3, -3, -3, 0,
    -3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -2, 0, 0, 0,
    -2, 0, -2, 0, 0, -1, 0, -1,
    0, 0, -1, -3, 0, -3, -2, -2,
    -2, -1, 0, -2, -2, -1, 0, 0,
    -1, 0, -4, -4, -4, -2, -5, 0,
    0, -6, 0, -1, 0, 0, -2, 0,
    0, 0, -1, -1, -1, -1, -1, 0,
    0, 0, 0, 0, 0, 0, 0, -2,
    -1, 0, -4, 0, 0, -1, -1, -1,
    0, 2, -1, -1, -3, 0, 0, -7,
    -7, -11, -10, 0, -12, 1, -1, 0,
    0, 0, -3, 0, 0, 0, 0, 0,
    -2, -1, 0, 0, 0, 0, 0, 0,
    0, -4, 0, -1, 0, 2, -4, 4,
    0, 1, 3, 0, 4, -1, 0, -2,
    -4, 0, 5, -2, 0, -9, -8, -14,
    -11, -1, -14, 0, -3, -1, -1, -1,
    0, 0, 0, 0, 7, 0, 0, 0,
    0, 0, 0, 0, 3, 0, 0, 1,
    0, -2, 0, -4, 2, -14, -5, -14,
    -8, -1, -1, -1, -1, -9, -4, 0,
    -4, -2, 0, -1, -4, -8, -7, -9,
    -8, 0, 0, -12, -2, -2, -2, 0,
    -2, 0, 0, 0, 0, -1, 3, 0,
    2, 0, 2, 0, 0, -4, 0, 0,
    0, -3, -2, -4, 0, -4, 0, 0,
    0, 0, 0, -2, -3, 0, -4, -2,
    0, -6, -4, -12, -10, 0, -15, 0,
    -4, -6, 0, -2, 0, 0, 0, 0,
    0, 0, -1, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -3, 0, 0, 0, 0, 0,
    0, 2, 0, -1, -2, 0, 0, 0,
    -2, -7, -5, 0, -8, 1, 1, 2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 1, 0, 0, 0,
    -1, -7, 0, 0, 0, -4, -7, 0,
    -1, 0, 0, -2, -2, 0, 0, 0,
    -1, -2, -4, 0, 0, -7, -6, -13,
    -12, 0, -13, 0, -3, 0, 0, 0,
    -1, 0, -2, 0, -1, 0, -2, 0,
    0, 0, -3, 0, -3, 0, 0, -1,
    0, -3, 0, -6, -1, -16, -3, -16,
    -7, -1, -1, -1, -1, -11, -5, 0,
    -6, -3, 0, -4, -4, -9, -8, -9,
    -10, -1, 0, -14, -2, -4, -3, 0,
    -3, 0, 0, 0, 0, -1, 1, -1,
    2, 0, 2, -1, 0, 0, 0, 0,
    0, -2, 0, 0, -4, 0, 0, 0,
    0, 0, 0, 1, 0, -1, -3, 0,
    0, -6, -5, -12, -9, 0, -11, 0,
    0, 0, -1, 0, -3, 0, -1, 0,
    0, 0, -3, 0, 0, 0, 1, 1,
    1, 0, 0, 0, 0, 0, 0, -2,
    -1, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -4,
    -5, -10, -9, 0, -11, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -1, 0, 0, 0, 0, 0, 0, 0
};


/*Collect the kern class' data in one place*/
static const lv_font_fmt_txt_kern_classes_t kern_classes =
{
    .class_pair_values   = kern_class_values,
    .left_class_mapping  = kern_left_class_mapping,
    .right_class_mapping = kern_right_class_mapping,
    .left_class_cnt      = 56,
    .right_class_cnt     = 46,
};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = &kern_classes,
    .kern_scale = 16,
    .cmap_num = 2,
    .bpp = 1,
    .kern_classes = 1,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif
};



/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t ui_font_orderdata = {
#else
lv_font_t ui_font_orderdata = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 12,          /*The maximum line height required by the font*/
    .base_line = 3,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if UI_FONT_ORDERDATA*/


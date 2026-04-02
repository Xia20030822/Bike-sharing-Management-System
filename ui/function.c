#include "function.h"
#include "ui.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 读取工单信息，并返回
int query_ticket(const char *ticket_id,
                 char *bike_id,
                 char *user_id,
                 char *created_at,
                 char *status,
                 char *duration,
                 char *resolved_at)
{
    FILE *fp = fopen("order_data.txt", "r");
    if (fp == NULL)
    {
        printf("open file fail\n");
        return 0;
    }

    char line[1000];
    char file_ticket_id[256];
    char file_bike_id[256];
    char file_user_id[256];
    char file_created_at[256];
    char file_status[256];
    char file_duration[256];
    char file_resolved_at[256];

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        line[strcspn(line, "\r\n")] = 0;
        int ret = sscanf(line, "%s %s %s %s %s %s %s",
                         file_ticket_id,
                         file_bike_id,
                         file_user_id,
                         file_created_at,
                         file_status,
                         file_duration,
                         file_resolved_at);

        printf("line: %s", line);
        printf("ret=%d\n", ret);
        printf("ticket read: %s\n", file_ticket_id);

        if (ret == 7)
        {
            if (strcmp(file_ticket_id, ticket_id) == 0)
            {
                strcpy(bike_id, file_bike_id);
                strcpy(user_id, file_user_id);
                strcpy(created_at, file_created_at);
                strcpy(status, file_status);
                strcpy(duration, file_duration);
                strcpy(resolved_at, file_resolved_at);
                fclose(fp);
                return 1;
            }
        }
    }

    printf("not fount this order\n");
    fclose(fp);
    return 0;
}

// 读取单行信息
//  解析一行数据
int parse_bike_line(const char *line, BikeInfo *bike)
{
    return sscanf(line, "%s %s %s %s %s",
                  bike->model,
                  bike->status,
                  bike->price,
                  bike->img_path,
                  bike->address);
}

// 创建单个自行车Panel
lv_obj_t *create_bike_panel(lv_obj_t *parent, const BikeInfo *bike)
{
    // 创建Panel: 188x245
    lv_obj_t *panel = lv_obj_create(parent);
    lv_obj_set_size(panel, 188, 245);
    lv_obj_set_flex_flow(panel, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_flex_align(panel, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
    lv_obj_set_style_pad_all(panel, 10, 0);
    lv_obj_set_style_pad_row(panel, 8, 0);
    lv_obj_set_style_radius(panel, 40, 0);
    lv_obj_set_style_bg_color(panel, lv_color_hex(0xADD8E6), 0);

    lv_obj_clear_flag(panel, LV_OBJ_FLAG_SCROLLABLE);

    // 声明所有图片
    LV_IMG_DECLARE(img_2);
    LV_IMG_DECLARE(img_3);
    LV_IMG_DECLARE(img_4);
    LV_IMG_DECLARE(img_5);
    LV_IMG_DECLARE(img_6);
    LV_IMG_DECLARE(img_7);
    LV_IMG_DECLARE(img_8);

    // 1. 自行车图片: 150x100
    lv_obj_t *img = lv_img_create(panel);

    // 根据编号选择图片
    int img_num = atoi(bike->img_path);
    switch (img_num)
    {
    case 2:
        lv_img_set_src(img, &img_2);
        break;
    case 3:
        lv_img_set_src(img, &img_3);
        break;
    case 4:
        lv_img_set_src(img, &img_4);
        break;
    case 5:
        lv_img_set_src(img, &img_5);
        break;
    case 6:
        lv_img_set_src(img, &img_6);
        break;
    case 7:
        lv_img_set_src(img, &img_7);
        break;
    case 8:
        lv_img_set_src(img, &img_8);
        break;

    default:
        lv_img_set_src(img, &img_2);
        break; // 默认图片
    }

    lv_obj_set_size(img, 150, 100);

    // 2. 自行车型号
    lv_obj_t *model_label = lv_label_create(panel);
    lv_label_set_text(model_label, bike->model);
    lv_obj_set_style_text_font(model_label, &lv_font_montserrat_16, 0);
    lv_obj_set_style_text_color(model_label, lv_color_hex(0x333333), 0);

    // 3. 自行车状态
    lv_obj_t *status_label = lv_label_create(panel);
    lv_label_set_text(status_label, bike->status);
    if (strcmp(bike->status, "Free") == 0)
    {
        lv_obj_set_style_text_color(status_label, lv_color_hex(0x00AA00), 0); // 绿色
    }
    else
    {
        lv_obj_set_style_text_color(status_label, lv_color_hex(0xFF0000), 0); // 红色
    }

    // 4. 自行车价格
    lv_obj_t *price_label = lv_label_create(panel);
    lv_label_set_text(price_label, bike->price);
    lv_obj_set_style_text_color(price_label, lv_color_hex(0xFF6600), 0); // 橙色

    // 5. 地址信息（新增）
    lv_obj_t *address_label = lv_label_create(panel);
    lv_label_set_text(address_label, bike->address);
    lv_obj_set_style_text_color(address_label, lv_color_hex(0x666666), 0); // 灰色

    return panel;
}

// 加载数据到Container3
void load_bike_data_to_container3(const char *filename, lv_obj_t *ui_Container)
{
    if (ui_Container == NULL)
    {
        printf("Container not found!\n");
        return;
    }

    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("open file fail: %s\n", filename);
        return;
    }

    char line[256];
    BikeInfo bike;
    int count = 0;

    lv_obj_clean(ui_Container);

    while (fgets(line, sizeof(line), fp))
    {
        line[strcspn(line, "\n")] = 0;
        if (strlen(line) == 0)
            continue;

        if (parse_bike_line(line, &bike) == 5)
        {
            printf("成功识别1行\n", count);
            create_bike_panel(ui_Container, &bike);
            count++;
        }
    }

    fclose(fp);
    printf("creat %d bikes Panel\n", count);
}

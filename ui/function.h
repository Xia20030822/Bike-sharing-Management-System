
#ifndef FUNCTION_H
#define FUNCTION_H
#include "ui.h"
// /**
//  * 查询工单信息
//  *
//  * @param ticket_id    工单号 (输入)
//  * @param bike_id      车辆编号 (输出)
//  * @param user_id      用户编号 (输出)
//  * @param created_at   创建时间 (输出)
//  * @param status       工单状态 (输出)
//  * @param duration     处理时长 (输出)
//  * @param resolved_at  完成时间 (输出)
//  *
//  * @return 0 - 工单不存在, 1 - 工单存在
//  */


int query_ticket(const char *ticket_id,
                 char *bike_id,
                 char *user_id,
                 char *created_at,
                 char *status,
                 char *duration,
                 char *resolved_at);

typedef struct
{
    char model[100];    // 型号: BK1001
    char status[100];   // 状态: 空闲/使用中
    char price[100];    // 价格: 15￥/h
    char img_path[100]; // 图片: 2.png
    char address[100];
} BikeInfo;

void load_bike_data_to_container3(const char *filename, lv_obj_t *ui_Container);
lv_obj_t *create_bike_panel(lv_obj_t *parent, const BikeInfo *bike);
int parse_bike_line(const char *line, BikeInfo *bike);
void init_bike_list(void);

#endif

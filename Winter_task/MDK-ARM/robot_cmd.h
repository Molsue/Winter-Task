#ifndef __ROBOT_CMD_H__
#define __ROBOT_CMD_H__

#include "main.h"

typedef struct
{
    float target_speed_l_rpm;
    float target_speed_r_rpm;
} RobotSpeedCmd_t;

void RobotCommand_SetSpeed(float target_speed_l_rpm, float target_speed_r_rpm);
void RobotCommand_GetSpeed(RobotSpeedCmd_t *cmd);

#endif /* __ROBOT_CMD_H__ */
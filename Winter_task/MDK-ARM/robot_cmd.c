#include "robot_cmd.h"
#include "FreeRTOS.h"
#include "task.h"

static RobotSpeedCmd_t g_robot_speed_cmd = {0.0f, 0.0f};

void RobotCommand_SetSpeed(float target_speed_l_rpm, float target_speed_r_rpm)
{
    taskENTER_CRITICAL();
    g_robot_speed_cmd.target_speed_l_rpm = target_speed_l_rpm;
    g_robot_speed_cmd.target_speed_r_rpm = target_speed_r_rpm;
    taskEXIT_CRITICAL();
}

void RobotCommand_GetSpeed(RobotSpeedCmd_t *cmd)
{
    if (cmd == NULL)
    {
        return;
    }

    taskENTER_CRITICAL();
    *cmd = g_robot_speed_cmd;
    taskEXIT_CRITICAL();
}
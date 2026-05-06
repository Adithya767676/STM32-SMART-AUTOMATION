#include "main.h"

TIM_HandleTypeDef htim1;

#define TRIG_PIN GPIO_PIN_1
#define TRIG_PORT GPIOA
#define ECHO_PIN GPIO_PIN_2
#define ECHO_PORT GPIOA

uint32_t distance;

void delay_us(uint16_t us)
{
    __HAL_TIM_SET_COUNTER(&htim1, 0);
    while (__HAL_TIM_GET_COUNTER(&htim1) < us);
}

uint32_t getDistance()
{
    uint32_t time = 0;

    HAL_GPIO_WritePin(TRIG_PORT, TRIG_PIN, GPIO_PIN_RESET);
    delay_us(2);
    HAL_GPIO_WritePin(TRIG_PORT, TRIG_PIN, GPIO_PIN_SET);
    delay_us(10);
    HAL_GPIO_WritePin(TRIG_PORT, TRIG_PIN, GPIO_PIN_RESET);

    while (!(HAL_GPIO_ReadPin(ECHO_PORT, ECHO_PIN)));
    uint32_t start = __HAL_TIM_GET_COUNTER(&htim1);

    while (HAL_GPIO_ReadPin(ECHO_PORT, ECHO_PIN));
    uint32_t end = __HAL_TIM_GET_COUNTER(&htim1);

    time = end - start;
    return time * 0.034 / 2;
}

void setServoAngle(uint8_t angle)
{
    uint16_t pulse = (angle * 10) + 500;
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, pulse);
}

int main(void)
{
    HAL_Init();
    MX_GPIO_Init();
    MX_TIM1_Init();

    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);

    while (1)
    {
        distance = getDistance();

        if (distance < 10)
        {
            setServoAngle(90); // open
            HAL_Delay(3000);
            setServoAngle(0);  // close
        }

        HAL_Delay(100);
    }
}
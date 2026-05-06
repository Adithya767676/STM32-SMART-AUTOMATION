#define FAN_PIN GPIO_PIN_5
#define FAN_PORT GPIOA

uint32_t last_detected = 0;

int main(void)
{
    HAL_Init();
    MX_GPIO_Init();
    MX_TIM1_Init();

    while (1)
    {
        distance = getDistance();

        if (distance < 100)
        {
            HAL_GPIO_WritePin(FAN_PORT, FAN_PIN, GPIO_PIN_SET);
            last_detected = HAL_GetTick();
        }
        else if (HAL_GetTick() - last_detected > 5000)
        {
            HAL_GPIO_WritePin(FAN_PORT, FAN_PIN, GPIO_PIN_RESET);
        }

        HAL_Delay(200);
    }
}
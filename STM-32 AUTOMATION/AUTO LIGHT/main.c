#define LED_PIN GPIO_PIN_0
#define LED_PORT GPIOB

uint32_t last_seen = 0;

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
            HAL_GPIO_WritePin(LED_PORT, LED_PIN, GPIO_PIN_SET);
            last_seen = HAL_GetTick();
        }
        else if (HAL_GetTick() - last_seen > 3000)
        {
            HAL_GPIO_WritePin(LED_PORT, LED_PIN, GPIO_PIN_RESET);
        }

        HAL_Delay(200);
    }
}
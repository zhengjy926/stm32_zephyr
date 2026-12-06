#include <stm32_ll_pwr.h>
#include <stm32_ll_rcc.h>

void __real_config_pll_sysclock(void);

void __wrap_config_pll_sysclock(void)
{
	__real_config_pll_sysclock();

	LL_PWR_SetRegulVoltageScaling(LL_PWR_REGU_VOLTAGE_SCALE1);
	LL_RCC_PLL_Enable();

	LL_PWR_EnableOverDriveMode();
	while (LL_PWR_IsActiveFlag_OD() == 0U) {
	}

	LL_PWR_EnableOverDriveSwitching();
	while (LL_PWR_IsActiveFlag_ODSW() == 0U) {
	}

	LL_RCC_SetAPB1Prescaler(LL_RCC_APB1_DIV_4);
	LL_RCC_SetAPB2Prescaler(LL_RCC_APB2_DIV_2);
}

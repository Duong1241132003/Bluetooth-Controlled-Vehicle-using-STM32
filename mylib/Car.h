#ifndef CAR_H
#define CAR_H
#include "stm32f1xx.h"
#include "stdint.h"
typedef enum{
	CAR_STOP,
	CAR_FORWARD,
	CAR_BACKWARD,
	CAR_LEFT,
	CAR_RIGHT 
}Car_state;
void car_control(Car_state car_state, uint8_t speed);
void car_init(TIM_HandleTypeDef *htim);
#endif

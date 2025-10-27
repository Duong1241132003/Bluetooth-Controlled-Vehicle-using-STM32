#include "Car.h"
#include "motor.h"

Motor_Typedef motor_left;
Motor_Typedef motor_right;

void car_control(Car_state car_state, uint8_t speed){
	switch (car_state)
	{
		case CAR_STOP:
			motor_control(&motor_left, Motor_Stop, 0);
			motor_control(&motor_right, Motor_Stop, 0);
			break;
		case CAR_BACKWARD:
			motor_control(&motor_left, Motor_CCW, speed);
			motor_control(&motor_right, Motor_CCW, speed);
			break;
		case CAR_FORWARD:
			motor_control(&motor_left, Motor_CW, speed);
			motor_control(&motor_right, Motor_CW, speed);
			break;
		case CAR_LEFT:
			motor_control(&motor_left, Motor_Stop, 0);
			motor_control(&motor_right, Motor_CW, speed);
			break;
		case CAR_RIGHT:
			motor_control(&motor_left, Motor_CW, speed);
			motor_control(&motor_right, Motor_Stop, 0);
			break;
		default:
			break;
	}
}

void car_init(TIM_HandleTypeDef *htim){
	motor_init(&motor_left, GPIOB, GPIO_PIN_14, htim, TIM_CHANNEL_1);
	motor_init(&motor_right, GPIOB, GPIO_PIN_15, htim, TIM_CHANNEL_2);
	car_control( CAR_STOP, 0);
}
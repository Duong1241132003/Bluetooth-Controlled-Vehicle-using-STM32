#ifndef MOTOR_H
#define MOTOR_H
#include "stm32f1xx.h"

typedef enum{
	Motor_Stop,
	Motor_CW, //cung chieu dong ho
	Motor_CCW //nguoc chieu dong ho
}MotorState;

typedef struct{
	GPIO_TypeDef *io_port;
	uint16_t io_pin;
	TIM_HandleTypeDef *tim;
	uint16_t tim_channel;
	MotorState motor_state;
	uint8_t speed;
}Motor_Typedef;
void motor_control(Motor_Typedef *motor,MotorState state, uint8_t speed);
void motor_init(Motor_Typedef *motor, GPIO_TypeDef *io_port, uint16_t io_pin, TIM_HandleTypeDef *tim, uint32_t tim_channel); 
#endif

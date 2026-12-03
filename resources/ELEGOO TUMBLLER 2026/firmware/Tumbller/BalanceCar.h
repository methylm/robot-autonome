/*
 * @Description: In User Settings Edit
 * @Author: your name
 * @Date: 2019-10-08 09:35:07
 * @LastEditTime: 2026-12-02 15:49:54
 * @LastEditors: Arena
 */


//Setting PID parameters

double kp_balance = 55, kd_balance = 0.75;
double kp_speed = 10, ki_speed = 0.26;
double kp_turn = 2.5, kd_turn = 0.5;

//Setting MPU6050 calibration parameters
double angle_zero = 0;            //x axle angle calibration
double angular_velocity_zero = 0; //x axle angular velocity calibration

// angle limite de fonctionement
char balance_angle_min = -22;
char balance_angle_max = 22;

void carInitialize();

void encoderCountRightA();

void encoderCountLeftA();

void carForward(unsigned char speed);

void carBack(unsigned char speed);

void balanceCar();

void carStop();
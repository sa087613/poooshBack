#pragma once
#include "main.h"
#include "pros/adi.hpp"

// Controllers
extern pros::Controller controller;

extern pros::Motor intake1;
extern pros::Motor intake2;
extern pros::Motor intake3;

// Motor Groups
extern pros::MotorGroup driveLeft;
extern pros::MotorGroup driveRight;

// ADI Digital Outputs
extern pros::adi::DigitalOut piston;
extern pros::adi::DigitalOut loader;
extern pros::adi::DigitalOut stopper;
extern pros::adi::DigitalOut wings;

// Inertial Sensor
extern pros::Imu imu;
extern lemlib::PID armPID;

//Sensors
extern pros::Rotation ladyBrown;
extern pros::Optical colorSensor;
extern pros::Distance distanceSensor;

// LemLib chassis object
extern lemlib::Chassis chassis;
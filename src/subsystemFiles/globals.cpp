#include "subsystemHeaders/globals.hpp"
#include "main.h"
#include "pros/adi.hpp"

//Controller
pros::Controller controller(pros::E_CONTROLLER_MASTER);

//Motors
pros::Motor intake1(8, pros::MotorGearset::blue);
pros::Motor intake2(-20, pros::MotorGearset::green);
pros::Motor intake3(21, pros::MotorGearset::green);

//Motor Groups
pros::MotorGroup driveRight({16,17,15}, pros::MotorGearset::blue);
pros::MotorGroup driveLeft({-12,-13,-14}, pros::MotorGearset::blue);

// Sensors
pros::Imu imu(18);

//ADI DIGITAL OUTPUT
pros::adi::DigitalOut piston('A');
pros::adi::DigitalOut loader('F');
pros::adi::DigitalOut stopper('H');
pros::adi::DigitalOut wings('G');

//Sensors
/*pros::Rotation ladyBrown(11);
pros::Optical colorSensor(4);
pros::Distance distanceSensor(12);
*/

//Arm PID
lemlib::PID armPID(
    1,
    0,
    0,
    5,
    false
);


// drivetrain settings
lemlib::Drivetrain drivetrain(&driveLeft, // left motor group
                              &driveRight, // right motor group
                              15, // 12 inch track width
                              lemlib::Omniwheel::NEW_275, // using new 2.75" omnis
                              450, // drivetrain rpm is 450
                              2 // horizontal drift is 2 (for now)
);

// odometry settings
lemlib::OdomSensors sensors(nullptr, // vertical tracking wheel 1, set to null
                            nullptr, // vertical tracking wheel 2, set to nullptr as we are using IMEs
                            nullptr, // horizontal tracking wheel 1
                            nullptr, // horizontal tracking wheel 2, set to nullptr as we don't have a second one
                            &imu // inertial sensor
);

// lateral PID controller
lemlib::ControllerSettings lateral_controller(10, // proportional gain (kP)
                                              0, // integral gain (kI)
                                              3, // derivative gain (kD)
                                              3, // anti windup
                                              1, // small error range, in inches
                                              100, // small error range timeout, in milliseconds
                                              3, // large error range, in inches
                                              500, // large error range timeout, in milliseconds
                                              20 // maximum acceleration (slew)
);

// angular PID controller
lemlib::ControllerSettings angular_controller(2, // proportional gain (kP)
                                              0, // integral gain (kI)
                                              10, // derivative gain (kD)
                                              3, // anti windup
                                              1, // small error range, in degrees
                                              100, // small error range timeout, in milliseconds
                                              3, // large error range, in degrees
                                              500, // large error range timeout, in milliseconds
                                              0 // maximum acceleration (slew)
);

// create the chassis
lemlib::Chassis chassis(drivetrain, // drivetrain settings
                        lateral_controller, // lateral PID settings
                        angular_controller, // angular PID settings
                        sensors // odometry sensors
);
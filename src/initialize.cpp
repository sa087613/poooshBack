#include "main.h"

/**
 * Runs initialization code. This occurs as soon as the program is started.
 *
 * All other competition modes are blocked by initialize; it is recommended
 * to keep execution time for this mode under a few seconds.
 */
void initialize() {
    pros::lcd::initialize();    // Display default PROS log screen
    chassis.calibrate(); // Calibrate the chassis
    chassis.setPose(49.883,6.773,0); //skills
    //chassis.setPose(50.879,9.1,300); //Right
    //chassis.setPose(50.879,-9.1,240); //Left    
    controller.set_text(1, 0, "Hi Kaiden!");    

    pros::Task screenTask([&]() {
        lemlib::Pose pose(0,0,0);
        while ( true ) {
            pros::lcd::print(0, "X: %f", chassis.getPose().x);
            pros::lcd::print(1, "Y: %f", chassis.getPose().y);
            pros::lcd::print(2, "Theta: %f", chassis.getPose().theta);
            lemlib::telemetrySink()->info("Chassis pose: {}", chassis.getPose());
            pros::delay(50);
        }
    });

    // Set drivetrain brake mode to brake
    driveLeft.set_brake_mode(pros::E_MOTOR_BRAKE_BRAKE);
    driveRight.set_brake_mode(pros::E_MOTOR_BRAKE_BRAKE);
}

/**
 * Runs while the robot is in the disabled state of Field Management System or
 * the VEX Competition Switch, following either autonomous or opcontrol. When
 * the robot is enabled, this task will exit.
 */
void disabled() {}

/**
 * Runs after initialize(), and before autonomous when connected to the Field
 * Management System or the VEX Competition Switch. This is intended for
 * competition-specific initialization routines, such as an autonomous selector
 * on the LCD.
 *
 * This task will exit when the robot is enabled and autonomous or opcontrol
 * starts.
 */
void competition_initialize() {
}
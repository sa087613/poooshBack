
#include "main.h"

/**
 * Runs the operator control code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the operator
 * control mode.
 *
 * If no competition control is connected, this function will run immediately
 * following initialize().
 *
 * If the robot is disabled or communications is lost, the
 * operator control task will be stopped. Re-enabling the robot will restart the
 * task, not resume it from where it left off.
 */
void opcontrol() {
    driveLeft.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
	driveRight.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
	intake1.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
	intake2.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
	intake3.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
    controller.set_text(1, 0, "Objective: Win");

    pros::Task endgameRumble {[=] {
        pros::delay(85000);
        controller.rumble("-");
        controller.set_text(1, 0, "NO DQ!");
    }};

    pros::Task loader(setLoader);
	pros::Task intake(setIntake);
	pros::Task stopper(setStopper);
	pros::Task wings(setWings);
    
    while (true) {
		// get left y and right x positions
        int leftY = controller.get_analog(pros::E_CONTROLLER_ANALOG_LEFT_Y);
        int RightX = controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X);

        // move the robot
        chassis.arcade(leftY, RightX, false, 1);

        // delay to save resources
		pros::delay(20);
	}
}

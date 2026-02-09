#include "main.h"

int auton = 0; // selected autonomous routine (0 = none)

/**
 * Runs the user autonomous code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the autonomous
 * mode. Alternatively, this function may be called in initialize or opcontrol
 * for non-competition testing purposes.
 *
 * If the robot is disabled or communications is lost, the autonomous task
 * will be stopped. Re-enabling the robot will restart the task, not re-start it
 * from where it left off.
 */
void autonomous() {
    auton = 3;

    if ( auton == 1 ) {
        /*----------------------------------*/
        /* Right Side 7 Ball Rush (ELIMS) */
        /*----------------------------------*/
        //Start Position
        chassis.setPose(50.879,9.1,300);

        //Move to position of the 3 balls and collect them in intake
        chassis.moveToPoint(23.8,23.9,3000,{.maxSpeed = 55, .minSpeed = 20, .earlyExitRange=8});
        chassis.waitUntilDone();
        loader.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(1000);

        //Turn and be in front of the loader
        chassis.turnToPoint(46.6, 40.5, 500);
        chassis.moveToPoint(47,40.5, 3000, {.maxSpeed = 65, .minSpeed = 20, .earlyExitRange=8});
        loader.set_value(false);
        pros::delay(1000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Turn and intake 3 balls from loader
        chassis.turnToHeading(449.8, 600);
        loader.set_value(true);
        chassis.moveToPoint(71.866, 40.5, 3000, {.maxSpeed = 95, .minSpeed = 20, .earlyExitRange=8});
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(2000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Go back and score
        chassis.moveToPoint(22.243, 34, 2000, {.forwards=false, .maxSpeed = 75, .minSpeed = 20, .earlyExitRange=8});
        pros::delay(1000);
        stopper.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Move a little forward and hit long goal again to try and gain control 
        chassis.moveToPoint(45.243, 34, 3000, {.maxSpeed = 65, .minSpeed = 20, .earlyExitRange=8});
        pros::delay(500);
        stopper.set_value(false);
        chassis.moveToPoint(22.243, 34, 3000, {.forwards=false, .maxSpeed = 65, .minSpeed = 20, .earlyExitRange=8});
    }

    else if ( auton == 2 ) {
        /*-------------------------------*/
        /* Left Side 7 Ball Rush (ELIMS) */
        /*-------------------------------*/
        //Start Postition
        chassis.setPose(50.879,-9.1,240);

        //Move to position of the 3 balls and collect them in intake
        chassis.moveToPoint(33.3,-20.3,3000,{.maxSpeed = 55, .minSpeed = 20, .earlyExitRange=8});
        chassis.waitUntilDone();
        loader.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(1000);

        //Turn and be in front of the loader
        chassis.turnToPoint(48.4, -41, 3000);
        chassis.moveToPoint(48.4, -41, 3000, {.maxSpeed = 65, .minSpeed = 20, .earlyExitRange=8});
        loader.set_value(false);
        pros::delay(1000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Turn and intake 3 balls from loader
        chassis.turnToHeading(90, 600);
        loader.set_value(true);
        chassis.moveToPoint(69.6, -41, 3000, {.maxSpeed = 95, .minSpeed = 20, .earlyExitRange=8});
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(2000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Go back and score
        chassis.moveToPoint(22.243, -41, 2000, {.forwards=false, .maxSpeed = 75, .minSpeed = 20, .earlyExitRange=8});
        pros::delay(1000);
        stopper.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Move a little forward and hit long goal again to try and gain control
        chassis.moveToPoint(45.243, -41, 3000, {.maxSpeed = 65, .minSpeed = 20, .earlyExitRange=8});
        pros::delay(500);
        stopper.set_value(false);
        chassis.moveToPoint(22.243, -41, 3000, {.forwards=false, .maxSpeed = 65, .minSpeed = 20, .earlyExitRange=8});
    }

    else if ( auton == 3) {
        /*--------------------*/
        /* Programming Skills */
        /*--------------------*/
        //Start Position
        chassis.setPose(49.883,6.773,0);

        //Move to be in front of the loader and intake all balls
        chassis.moveToPose(49.883,32,0,1000,{.maxSpeed = 95, .minSpeed = 20, .earlyExitRange=8});
        chassis.moveToPose(57,32,90,800);
        loader.set_value(true);
        chassis.moveToPoint(60,32,1000,{.maxSpeed = 65});
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(1000);
        chassis.moveToPoint(55,32,600,{.forwards=false, .maxSpeed = 65});
        chassis.moveToPoint(60,32,800);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(950);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Head backwards
        chassis.moveToPose(44,32,90,1000, {.forwards=false, .maxSpeed = 60, .minSpeed = 20});
        pros::delay(1000);
        loader.set_value(false);
        pros::delay(1000);

        //Turn to go down long goal
        chassis.turnToHeading(131, 500);
        chassis.moveToPose(29.2,43,90,2000, {.forwards=false, .maxSpeed = 90, .minSpeed = 20});

        //Go down long goal
        chassis.moveToPoint(-23.9, 42.5, 3000, {.forwards=false, .maxSpeed = 90, .earlyExitRange=8});

        //Turn to face long goal
        chassis.turnToPoint(-26, 36.8,500, {.forwards=false});
        chassis.moveToPoint(-26, 36.8, 700,{.forwards=false, .maxSpeed = 60, .earlyExitRange=8});
        pros::delay(500);
        chassis.turnToPoint(-18, 36.8,700, {.forwards=false});
        chassis.moveToPoint(-18, 36.8, 1000, {.forwards=false});
        pros::delay(700);

        //Put balls into long goal
        stopper.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(2000);
        loader.set_value(true);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);
        pros::delay(500);
        
        //Grab from 2nd loader
        chassis.moveToPoint(-45,35.8,3000,{.maxSpeed = 65, .minSpeed = 20});
        pros::delay(800);
        stopper.set_value(false);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Put balls into long goal again
        chassis.moveToPoint(-18, 36.7, 2000, {.forwards=false, .maxSpeed=50});
        pros::delay(1500);
        stopper.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);
        
        //Move a little forward
        chassis.moveToPoint(-23,36.7,500, {.maxSpeed = 90, .minSpeed = 20});
        pros::delay(800);
        loader.set_value(false);
        stopper.set_value(false);
        chassis.moveToPoint(-18,36.7,500, {.forwards=false, .maxSpeed = 65, .minSpeed = 20});
        chassis.moveToPoint(-23,36.7,500, {.maxSpeed = 90, .minSpeed = 20});
        
        //Turn to go down and hit the 3rd loader
        chassis.turnToPoint(-31.8,-42.5,800, {.maxSpeed = 90, .minSpeed = 20});
        stopper.set_value(false);
        chassis.moveToPoint(-31.8,-42.5,3000, {.maxSpeed = 65, .minSpeed = 20});
        
        //Loader mech down, intake blocks
        chassis.turnToPoint(-60,-42.5,800,{.maxSpeed = 95});
        chassis.moveToPoint(-60,-42.5,1000,{.maxSpeed = 95});
        loader.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        chassis.moveToPoint(-50,-42.5,800,{.forwards=false,.maxSpeed = 45});
        chassis.moveToPoint(-60,-42.5,1000,{.maxSpeed = 75});
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(1000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);
        
        //Head backwards
        chassis.moveToPose(-40.9,-42.6,270,1000, {.forwards=false, .maxSpeed = 60, .minSpeed = 20});
        pros::delay(1000);
        loader.set_value(false);
        pros::delay(1000);

        //Turn to go down long goal
        chassis.turnToHeading(-44, 500);
        chassis.moveToPose(-16.8,-55.2,-90,2000, {.forwards=false, .maxSpeed = 90, .minSpeed = 20});
        
        //Go down long goal
        chassis.moveToPoint(33.4, -55.2, 3000, {.forwards=false, .maxSpeed = 90, .earlyExitRange=8});
        
        //Turn to face long goal
        chassis.turnToPoint(35.6, -43.1,500, {.forwards=false});
        chassis.moveToPoint(35.6, -43.1, 700,{.forwards=false, .maxSpeed = 60, .earlyExitRange=8});
        pros::delay(1000);
        chassis.turnToPoint(29.8, -43.1,500, {.forwards=false});
        chassis.moveToPoint(18, -43.1, 1000, {.forwards=false});
        pros::delay(800);

        //Put balls into long goal
        stopper.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        loader.set_value(true);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Grab from 4th loader
        chassis.moveToPoint(56.1,-49.1,3000,{.maxSpeed = 65, .minSpeed = 20});
        pros::delay(800);
        stopper.set_value(false);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        chassis.moveToPoint(50,-49.1,800,{.forwards=false,.maxSpeed = 45});
        chassis.moveToPoint(56.1,-49.1,1000,{.maxSpeed = 65});
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(500);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Put balls into long goal again
        chassis.moveToPoint(10, -49.1, 2000, {.forwards=false, .maxSpeed=50});
        pros::delay(1500);
        stopper.set_value(true);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        intake1.move(0);
        intake2.move(0);
        intake3.move(0);

        //Move a little forward
        chassis.moveToPoint(33,-49.1,1500, {.maxSpeed = 90, .minSpeed = 20});
        pros::delay(800);
        loader.set_value(false);
        
        //Go to the park
        chassis.moveToPose(54.6,-20.8,0,1500);
        pros::delay(3000);
        loader.set_value(true);
        chassis.moveToPoint(54.6,0,1500);
        intake1.move(127);
        intake2.move(127);
        intake3.move(127);
        pros::delay(3000);
        loader.set_value(false);
        
    }
}

#include "subsystemHeaders/intake.hpp"
#include "main.h"
#include "pros/misc.h"
#include "subsystemHeaders/globals.hpp"

//220 = blue
//13 = red

/*const int opponentColorHue = 13;
const int colorTolerance =10;

bool colorSortStatus = false;

void colorStart(){
    colorSortStatus = true;
}

void colorStop(){
    colorSortStatus = false;
}

void colorSort(){
    while(true){
        if(colorSortStatus){
            int hue = colorSensor.get_hue();
            if (hue >= opponentColorHue - colorTolerance && hue <= opponentColorHue + colorTolerance){
                pros::delay(200);
                intake.move(-127);
                pros::delay(100);
                intake.move(127);
            }
            pros::delay(20);
        }
    }
}
*/

void setIntake() {
    while (true) {
        bool r1 = controller.get_digital(pros::E_CONTROLLER_DIGITAL_R1);
        bool l1 = controller.get_digital(pros::E_CONTROLLER_DIGITAL_L1);
        bool r2 = controller.get_digital(pros::E_CONTROLLER_DIGITAL_R2);
        bool l2 = controller.get_digital(pros::E_CONTROLLER_DIGITAL_L2);

        if (r1) {
            // All intakes forward
            intake1.move(127);
            intake2.move(127);
            intake3.move(127);
        } 
        else if (r2) {
            // Only intake3 backward
            intake1.move(127);
            intake2.move(127);
            intake3.move(-65);
        } 
        else if (l2) {
            intake1.move(-127);
            intake2.move(-127);
            intake3.move(-127);
        } 
        else {
            // Stop all
            intake1.move(0);
            intake2.move(0);
            intake3.move(0);
        }

        pros::delay(10);
    }
}
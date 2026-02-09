#include "main.h"

bool stopperStatus = false;

void setStopper() {
    while (true) {
    if(controller.get_digital(pros::E_CONTROLLER_DIGITAL_B)){
        if(stopperStatus == false) {
            stopper.set_value(true);
            stopperStatus = true;
            pros::delay(500);
        }
        else if(stopperStatus == true) {
            stopper.set_value(false);
            stopperStatus = false;
            pros::delay(500);
        }
    }
}
}
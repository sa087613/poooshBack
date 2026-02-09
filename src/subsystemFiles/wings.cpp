#include "main.h"

bool wingsStatus = false;

void setWings() {
    while (true) {
    if(controller.get_digital(pros::E_CONTROLLER_DIGITAL_X)){
        if(wingsStatus == false) {
            wings.set_value(true);
            wingsStatus = true;
            pros::delay(500);
        }
        else if(wingsStatus == true) {
            wings.set_value(false);
            wingsStatus = false;
            pros::delay(500);
        }
    }
}
}
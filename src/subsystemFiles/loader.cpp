#include "main.h"

bool loaderStatus = false;

void setLoader(){
    while (true) {
        if(controller.get_digital(pros::E_CONTROLLER_DIGITAL_Y)){
            if(loaderStatus == false) {
            loader.set_value(true);
            loaderStatus = true;
            pros::delay(500);
        }
            else if(loaderStatus == true) {
            loader.set_value(false);
            loaderStatus = false;
            pros::delay(500);
        }
    }
    }
}
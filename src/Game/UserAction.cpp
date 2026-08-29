#include "Game/UserAction.hpp"

bool UserAction::getUserInput(){
    if (gpio_get_level( PinSetup::user_input_button)==0){
        return true;
    }
    return false;
}
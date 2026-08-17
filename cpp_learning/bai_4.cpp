#include <iostream>
#include <algorithm>

class EncapsulatredMotor {
private:
    double pwm_duty_cycle_ = 0.0;
    const double max_pwm_  = 100.0;
public:
    double get_pwm() const {
        return pwm_duty_cycle_;

    }
    void set_pwm(double requested_pwm) {
        pwm_duty_cycle_ = std::clamp(requested_pwm , -max_pwm_, max_pwm_);
        std::cout << "[Motor] Set PWM request:" << requested_pwm<< " % -> pwm thuc te bao hoa: " << pwm_duty_cycle_ << "%\n";
    }
};

int main() {
    EncapsulatredMotor motor;
    motor.set_pwm(150.0);
    return 0;
}
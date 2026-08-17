#include <iostream>
#include <vector>
#include <cmath>
#include <memory>

struct RobotState {
    double x = 0.0 , y= 0.0 , yaw = 0.0, v = 0.0;
};
struct ControlOutput {
    double steering_angle = 0.0 , accleration = 0.0;
};

class AbstractController {
    public:
    virtual ~AbstractController() {
        std::cout << "[Base] Destruction AbstractController \n";

    }
    virtual ControlOutput compute_control(const RobotState &current_state , double target_x , double target_y) = 0;


};
class PurePursuitController : public AbstractController{
private:
    double lookahead_distance_;
public:
    PurePursuitController(double L) : lookahead_distance_(L) {}
    ControlOutput compute_control(const RobotState& state, 
                                 double target_x, double target_y) override {
    ControlOutput out;



    }
        


};
class StanleyController : public AbstractController {
private: 
    double k_gain_;
public:
    StanleyController(double k ) : k_gain_(k) {}

    ControlOutput compute_control(const RobotState &state, double target_x , double target_y  ) override {}
};

int main(){

    RobotState car {0.0 , 0.0, 0.0 , 2.0};
    std::vector < std::unique_ptr < AbstractController> > controllers;
    controllers.push_back(std::make_unique<PurePursuitController>(2.5));
    controllers.push_back(std::make_unique<StanleyController>(0.5));


    // thay cho 
    std::unique_ptr<AbstractController> pp_ptr = std::make_unique<PurePursuitController> (2.5);
    std::unique_ptr<AbstractController> stanley_ptr = std::make_unique<StanleyController> (0.5);
    


    for (const auto&ctrl : controllers) {
        ctrl -> compute_control (car , 10.0, 3.0);
    }
    return 0;
}
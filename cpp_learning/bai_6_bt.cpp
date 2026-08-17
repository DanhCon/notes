
#include <iostream>
#include <memory>

class AbstractSensor {

public:
    virtual ~AbstractSensor() {}
    virtual void read_data() = 0;

};
class LidarSensor :public AbstractSensor{
    public:
        void read_data () override {
            std::cout << "doc lidar 360 ranges \n";
        }

};
class IMUSensor :public AbstractSensor {
    public:
        void read_data () override {
            std::cout << "imu imu \n";
        }
};

int main (){
    std::unique_ptr < AbstractSensor > s = std::make_unique <LidarSensor>();
    s-> read_data();
    return 0;
}
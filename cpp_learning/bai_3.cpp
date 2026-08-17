#include <iostream>

class Motor {
private:
    double speed_ = 5.0;
public:
    // Thêm const ở cuối báo hiệu phương thức này READ-ONLY (không sửa đổi biến member speed_)
    double get_speed() const { return speed_; }
};

void print_motor_speed(const Motor& m) {
    // Bắt buộc get_speed() phải có const ở cuối mới gọi được tại đây!
    std::cout << "Speed: " << m.get_speed() << " m/s\n";
}

int main() {
    Motor my_motor;
    print_motor_speed(my_motor);
    return 0;
}
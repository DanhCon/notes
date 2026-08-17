#include <iostream>
#include <chrono>
#include <vector>

struct LidarScan {

    std::vector<double> ranges;
    double timestamp;
};

void process_map_copy(LidarScan data){
    // scan 
   

}

void process_scan_ref(LidarScan &data){

    data.ranges[0] = 999.0;

}
void process_scan_good(  const LidarScan&data){
    std::cout << "kich thuc may diem: " << data.ranges.size() <<std::endl;

}
void process_scan_pointer ( const LidarScan* scan_ptr){
    if (scan_ptr == nullptr){
        std::cout << "lidar scan khong ton tai (Null) \n";
        return;
    }
    std::cout << "timestamp" << scan_ptr->timestamp << "\n";
}

int main () {
    LidarScan my_scan;

    my_scan.ranges.resize(360, 5.2);

    my_scan.timestamp = 100.25;

    process_scan_good(my_scan);
    process_scan_pointer(&my_scan);
    process_scan_pointer(nullptr);


    return 0;



}

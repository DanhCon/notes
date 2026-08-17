#include <iostream>

double * get_temperature_BAD(){
    double  temp_c = 42.5;
    return &temp_c;

}

void get_tem_good(double & out_temp){
    out_temp = 42.6;

} // Phân biệt được giới hạn của các ô nhớ là bao nhiêu
#include <iostream>
#include <cmath>

using namespace std;

//ต้องใช้ค่า PI ขนาดนี้เลยหรอครับ T-T ก็ว่าทําไมคาดเคลื่อน

double deg2rad(double x){
    double rad;
    
    rad = x * (3.14159265358979323846/180);
    return rad;
}

double rad2deg(double y){
    double deg;
    
    deg = (y*180) / 3.14159265358979323846;
    return deg;
}

double findXComponent(double leg1, double leg2, double rad1, double rad2){
    double result_x;
    
    result_x = (leg1*(cos(rad1))) +  (leg2*(cos(rad2)));
    return result_x;
}

double findYComponent(double leg1, double leg2, double rad1, double rad2){
    double result_y;
    
    result_y = (leg1*(sin(rad1))) +  (leg2*(sin(rad2)));
    return result_y;
}

double pythagoras(double X_axis, double Y_axis){
    double pythagora;
    double x;
    double y;
    
    x = X_axis*X_axis;
    y = Y_axis*Y_axis;
    
    pythagora = sqrt(x + y);
    return pythagora;
}

void showResult(double rvl, double rvd){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl;
    cout << "Length of the resultant vector = " << rvl << endl;
    cout << "Direction of the resultant vector (deg) = " << rvd << endl;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}

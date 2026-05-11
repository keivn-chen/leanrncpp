// 编写一个程序，要求用户以度、分、秒的方式输入一个纬度，然后以度为单位显示该纬度。1 度为 60 分，1 分等于 60 秒，请以符号常量的方式表示这些值。对于每个输入值，
// 应使用一个独立的变量存储它。下面是该程序运行时的情况：
// Enter a latitude in degrees, minutes, and seconds:
// First, enter the degrees: 37
// Secend, enter the minutes of arc: 51
// Third, enter the seconds of arc: 19
// 37 degrees, 51 minutes, 19 seconds = 37.8553 degrees

#include <iostream>

const int minutesPerDegree = 60;
const int secondsPerMinute = 60;

int main() {
    using namespace std;
    
    double degrees, minutes, seconds;
    cout << "Enter a latitude in degress, minutes, and seconds: " << endl;
    cout << "First, enter the degrees: ";
    cin >> degrees;
    cout << "Secend, enter the minutes of arc: ";
    cin >> minutes;
    cout << "Third, enter the seconds of arc: ";
    cin >> seconds;
    cout << degrees << " degrees, " << minutes << " minutes, " << seconds << " seconds = " 
        << degrees + minutes/minutesPerDegree + seconds/secondsPerMinute/minutesPerDegree << " degrees." << endl;
    return 0;
}
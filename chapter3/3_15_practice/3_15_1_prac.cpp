// 编写一个程序，要求用户使用一个整数指出自己的身高（单位为英寸），然后将身高转换为英尺和英寸。该程序使用下划线来指示输入位置。
// 另外，使用一个 const 符号常量来表示转换因子

#include <iostream>

const int inchesPerFoot = 12;

int main() {
    using namespace std;
    cout << "Please enter your height in inches : __\b\b";
    int totalInches;
    cin >> totalInches;
    int inches = totalInches % inchesPerFoot;
    int feet = totalInches / inchesPerFoot;
    cout << "Your height is " << feet << " feet, " << inches << " inches" << endl;
    return 0;
}
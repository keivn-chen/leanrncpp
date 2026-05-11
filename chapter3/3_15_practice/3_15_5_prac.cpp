// 编写一个程序，要求用户输入驱车里程（英里）和使用汽油量（加仑），
// 然后指出汽车耗油量为一加仑的里程。如果愿意，也可以让程序要求
// 用户以公里为单位输入距离，并以升为单位输入汽油量，然后指出欧
// 洲风格的结果--即每 100 公里的耗油量（升）

#include <iostream>

int main() {
    using namespace std;

    double mileage, fuel;
    cout << "Please enter the driving mileage: ";
    cin >> mileage;
    cout << "Please enter the fuel consumption in gallons: ";
    cin >> fuel;
    cout << "The mileage you can travel per gallon of gasoline is: " << mileage / fuel << endl;
    return 0;
}
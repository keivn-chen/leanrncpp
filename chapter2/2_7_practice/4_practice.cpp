// 编写一个程序，其中的 main() 调用一个用户定义的函数（以摄氏温度值为参数，并返回相应的华氏温度值）。
// 该程序按下面的格式要求用户输入摄氏度温度值，并显示结果:
// Please enter a Celsius value: 20
// 20 degrees Celsius is 68 degrees Fahrenheit.
// 下面是转换公式
// 华氏温度 = 1.8 * 摄氏温度 + 32.0

#include <iostream>

double celsius_to_fahrenheit(double celsius);

int main() {
    using namespace std;
    cout << "Please enter a Celsius value: ";
    double celsius;
    cin >> celsius;
    double fahrenheit = celsius_to_fahrenheit(celsius);
    cout << celsius << " degrees Celsius is " << fahrenheit << " degrees Fahrenheit." << endl;
}

double celsius_to_fahrenheit(double celsius) {
    return 1.8 * celsius + 32.0;
}


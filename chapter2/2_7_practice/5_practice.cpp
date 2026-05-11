// 编写一个程序，其 main() 调用一个用户定义的函数（以光年值为参数，并返回对应天文单位的值）。
// 该程序按下面的格式要求用户输入光年值，并显示结果
// Enter the number of light years: 4.2
// 4.2 light years = 265608 astronomical units;
// 天文单位是从地球到太阳的平均距离，光年是光一年走的距离。请使用 double 类型，转换公式：
// 1 光年 = 63240 天文单位

#include <iostream>

double light_to_astronomical(double light);

int main() {
    using namespace std;
    double light;
    cout << "Enter the number of light years: ";
    cin >> light;
    double astronomical = light_to_astronomical(light);
    cout << light << " light years = " << astronomical << " units." << endl;
}

double light_to_astronomical(double light) {
    return 63240 * light;
}
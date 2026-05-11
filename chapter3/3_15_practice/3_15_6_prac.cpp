// 编写一个程序，要求用户按照欧洲风格输入汽车的耗油量（每 100 公里
// 消耗的汽油量（升）），然后将其转换为美国风格的耗油量--每加仑多少英里。
// 注意，除了使用不同的单位计量外，美国方法（距离/燃料）与欧洲风格
// （燃料/距离）相反。100 公里等于 62.14英里，1 加仑等于 3.875升。
// 因此，19mpg 大约合 12.41/100km, 27mpg大约合 8.71/100km。

#include <iostream>

const double litersPerGallon = 3.875;
const double milesPer100Kilometers = 62.14;

int main() {
    using namespace std;

    cout << "请输入欧洲风格的汽车耗油量（每 100 公里消耗的汽油量（升））： ";
    double fuel_consumption_eu;
    cin >> fuel_consumption_eu;
    double mileage = milesPer100Kilometers;
    double fuel_consumption_am = mileage / (fuel_consumption_eu / litersPerGallon);
    cout << "美国风格的耗油量是： " << fuel_consumption_am << endl;
}
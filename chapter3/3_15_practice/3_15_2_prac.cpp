// 编写一个小程序，要求以几英尺几英寸的方式输入其身高，并以磅为单位输入其体重（使用 3 个变量来存储这些信息）。该程序报告其 BMI（Body Mass Index，体重指数）。
// 为了计算 BMI，该程序以英寸的方式指出用户的身高（1 英尺为 12 英寸），并将以英寸为单位的身高转换为以米为单位的身高（1 英寸约等于 0.0254 米）。然后，将以磅
// 为单位的体重转换为以千克为单位的体重（1 千克=2.2 磅）。最后，计算相应的 BMI--体重（千克）除以身高（米）的平方。用符号常量表示各种转换因子

#include <iostream>

const int inchesPerFoot = 12;
const double metersPerInch = 0.0254;
const double poundsPerKilo = 2.2;

int main() {
    using namespace std;
    int feet, inches;
    double pounds;
    cout << "Please enter your height in xx feet xx inches and your pounds: ";
    cin >> feet >> inches >> pounds;
    int totalInches = feet * inchesPerFoot + inches;
    double meters = totalInches * metersPerInch;
    double kilos = pounds / poundsPerKilo;
    double bmi = kilos / (meters * meters);
    cout << "Your BMI is : " << bmi << endl;
    return 0;
}
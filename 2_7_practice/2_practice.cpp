// 编写一个 c++程序，它要求用户输入一个以浪为单位的距离，然后将它转换为码（一浪=220 码）
#include <iostream>

int wave_to_yard(int wave);

int main() {
    using namespace std;
    int wave;
    cout << "Enter the distance in wave: ";
    cin >> wave;
    int yard = wave_to_yard(wave);
    cout << wave << " wave = " << yard << " yard." << endl;
}

int wave_to_yard(int wave) {
    return wave * 220;
}
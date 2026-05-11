// 编写一段程序，要求用户以整数方式输入秒数（使用 long 变量存储），
// 然后以天、小时、分钟和秒的方式显示这段时间。使用符号常量来表示
// 每天都多少小时、每小时有多少分钟以及每分钟有多少秒。该程序的输
// 出应与下面类似：
// Enter the number of seconds: 31600000
// 31600000 seconds = 365 days, 17 hours,46 minutes, 40 seconds

#include <iostream>

const int hoursPerDay = 24;
const int minutesPerHour = 60;
const int secondsPerMinute = 60;

struct Result {
    int days;
    int hours;
    int minutes;
    int seconds;
}; 

int main() {
    using namespace std;

    long seconds;
    cout << "Enter the number of seconds: ";
    cin >> seconds;
    cout << seconds << " seconds = ";
    Result result;
    result.days = seconds / (hoursPerDay * minutesPerHour * secondsPerMinute);
    seconds -= result.days * (hoursPerDay * minutesPerHour * secondsPerMinute);
    result.hours = seconds / (minutesPerHour * secondsPerMinute);
    seconds -= result.hours * (minutesPerHour * secondsPerMinute);
    result.minutes = seconds / secondsPerMinute;
    seconds -= result.minutes * secondsPerMinute;
    result.seconds = seconds;
    cout << result.days << " days, " << result.hours << " hours, " << result.minutes << " minutes, " << result.seconds << " seconds." << endl;
    return 0;
}
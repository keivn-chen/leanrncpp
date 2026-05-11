// 编写一个 c++程序，它使用 3 个用户定义的函数（包括 main()），并生成下面的输入
// Three blind mice
// Three blind mice
// See how they run
// See how they run

#include <iostream>

void print_message1();
void print_message2();

int main() {
    print_message1();
    print_message1();
    print_message2();
    print_message2();
}

void print_message1() {
    using namespace std;
    cout << "Three blind mice" << endl;
}

void print_message2() {
    using namespace std;
    cout << "See how they run" << endl;
}
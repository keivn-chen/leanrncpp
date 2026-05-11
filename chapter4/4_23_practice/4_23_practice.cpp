#include <iostream>

int main()
{
    using namespace std;

    char arr[20] = "456789";

    cout << "arr = " << arr << endl;

    cout << "arr + 1 = " << arr + 1 << endl;
    cout << "(void*)arr = " << (void*)arr << endl;
    cout << "(void*)(arr+1) = " << (void*)(arr+1) << endl;
    cout << "*(arr + 2) = " << *(arr + 2) << endl;
}
#include <iostream>
using namespace std;

int main()
{
    double x;
    double y;
    double z;

    cout << "x y zを入力してください: ";

    cin >> x >> y >> z;

    if (y > 5)
    {
        cout << "UP" << endl;
    }
    else
    {
        cout << "NONE" << endl;
    }

    return 0;
}

#include <bits/stdc++.h>
#include <string>
using namespace std;

string getHeightGesture(int y)
{
    if (y > 5)
    {
        return "UP";
    }else if(y < -5)
    {
        return "DOWN";
    }else
    {
        return "NONE";
    }
}
string getWidthGesture(int x)
{
    if (x > 5)
    {
        return "RIGHT";
    }else if(x < -5)
    {
        return "LEFT";
    }else
    {
        return "NONE";
    }
}
int main()
{
    string heightGesture;
    string widthGesture;
    int x, y, z;
    cin >> x >> y >> z;

    heightGesture = getHeightGesture(y);
    widthGesture = getWidthGesture(x);
    
    cout << "Height : " << heightGesture << endl;
    cout << "Width : " << widthGesture << endl;
    
}
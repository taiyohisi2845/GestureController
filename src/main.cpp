#include <bits/stdc++.h>
#include <string>
using namespace std;

enum GetMove
{
    NONE,
    UP,
    DOWN,
    LEFT,
    RIGHT,
    FORWARD,
    BACK
};

//X軸の動き
GetMove getXCoordinate(int x)
{
    if (x > 5)
    {
        return RIGHT;
    }else if(x < -5)
    {
        return LEFT;
    }else
    {
        return NONE;
    }
}
//Y軸の動き
GetMove getYCoordinate(int y)
{
    if (y > 5)
    {
        return UP;
    }else if(y < -5)
    {
        return DOWN;
    }else
    {
        return NONE;
    }
}
//Z軸の動き
GetMove getZCoordinate(int z)
{
    if (z > 5)
    {
        return FORWARD;
    }else if(z < -5)
    {
        return BACK;
    }else
    {
        return NONE;
    }
}

//取得座標
struct SensorData
{
    int x;
    int y;
    int z;
};

string moveToString(GetMove move)
{
    switch(move)
    {
        case NONE:
            return "NONE";
        case UP:
            return"UP";
        case DOWN:
            return "DOWN";
        case RIGHT:
            return"RIGHT";
        case LEFT:
            return"LEFT";
        case FORWARD:
            return"FORWARD";
        case BACK:
            return"BACK";
    }
    return"ERROR";
}

int main()
{
    GetMove Height;
    GetMove Width;
    GetMove Depth;
    SensorData data;
    cin >> data.x >> data.y >> data.z;

    Height = getYCoordinate(data.y);
    Width = getXCoordinate(data.x);
    Depth = getZCoordinate(data.z);

    
    cout << "Height : " << moveToString(Height) << endl;
    cout << "Width : " << moveToString(Width) << endl;
    cout << "Depth : " << moveToString(Depth) << endl;
    
}
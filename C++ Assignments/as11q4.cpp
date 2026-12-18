#include<iostream>
using namespace std;
class Room
{
    int room_number, room_type, is_AC, price;
    public:
        Room(int n, int t, int i, int p)
        {
            room_number=n;
            room_type=t;
            is_AC=i;
            price=p;
        }
};
#include<iostream>

using namespace std;

// set kth bit
int setBit(int n, int k)
{
    int mask = (1 <<(k-1));
    return n|mask;
}

// clear bit
int clearBit(int n, int k)
{
    int mask = ~(1 <<(k-1));
    return n&mask;
}

// toggle bit
int toggleBit(int n, int k)
{
    int mask = (1 <<(k-1));
    return n^mask;
}

// count set bit
int countBit(int n)
{
    int num = n;
    int mask = 1;
    int count = 0;
    while( num != 0)
    {
       if( (num&1) == 1)
       {
        count++;
       }
       num = num >> 1;
    }
    return count;
}
// kth bit 
void getnBit(int n, int k)
{
    cout << ((n & (1 << (k - 1))) >> (k - 1));
}

int main()
{
    int n = 6; // 0110
   // cout<<setBit(n, 4);
    //cout<<clearBit(n, 2);
   // cout<<toggleBit(n, 1);
  // cout<<countBit(n);
  cout<<getnBit(n, 3);

    return 0;
}
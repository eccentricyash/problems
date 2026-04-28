/******************************************************************************
Problem: Swap Two Numbers Without Using a Third Variable

Given two integers a and b, swap their values in place without using any
temporary/third variable.

Example:
  Input:  a = 4, b = 3
  Output: a = 3, b = 4

Approach: XOR swap.
  a = a ^ b   // a now holds a XOR b
  b = a ^ b   // b becomes original a (since (a^b) ^ b = a)
  a = a ^ b   // a becomes original b (since (a^b) ^ a = b)
*******************************************************************************/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a=4,b=3;
    a=a^b;
    b=a^b;
    a=a^b;
    cout<<a<<endl;
    cout<<b<<endl;

    return 0;
}

#include<iostream>
using namespace std;

int main()
{
 
 int n,k;
 cin>> n >> k;
 k--;

 int a[100],count=0;

 for(int i=0;i<n;i++)
    cin>> a[i];

 for(int i=0;i<n;i++)
 {
    if(a[i]>0 && a[i] >= a[k])
        count++;
 }   
 cout << count;
}
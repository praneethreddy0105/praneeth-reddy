#include <bits/stdc++.h>
using namespace std;

int main() 
{
    string str;cin >> str;
    vector<char> v;
    for(char l:str){
        if(l>='1' && l<='3')
        v.push_back(l);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++)
    {
        cout << v[i];
        if(i!=v.size()-1)
        cout << "+";
    }
}
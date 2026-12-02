#include <iostream>
using namespace std;

int main() 
{
    string s;
    cin >> s;

    int cnt=0;
    for(auto &c:s)
    {
        if(c=='4' || c=='7')
            cnt++;
    }
    bool lucky=true;
    if(cnt==0)lucky=false;
    while(cnt>0)
    {
        int last_digit=cnt%10;
        
        if(last_digit!=4 && last_digit!=7)
        {
         lucky=false;
         break;
        }
        cnt=cnt/10;
    }
    
    if(lucky) cout << "YES";
    else cout << "NO";

}
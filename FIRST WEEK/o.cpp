#include <iostream>
using namespace std;

int main() 
{
    int s;
    cin >> s;

    int people_in_bus=0,ans=0;

    for(int i=0;i<s;i++)
    {
            int down,up;
            cin >> down >> up;
            people_in_bus=people_in_bus - down + up;
            ans = max(ans,people_in_bus);
    }
        cout << ans;

}
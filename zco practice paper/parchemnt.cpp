#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int k,m;
	cin >> k >> m;
	vector<int> v(k);
	for(int i=0;i<k;i++)
	{
	    cin >> v[i];
	}
	int t;
	cin >> t;
	while(t--)
	{
	    cout << 0 << endl;
	}
}


// this is only for  sub task 1,2 marks.


#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int k,m;
	cin >> k >> m;
	vector<int> v(k);
	for(int i=0;i<k;i++)
	{
	    cin >> v[i];
	}
	sort(v.begin(),v.end());
	int t;
	cin >> t;
	while(t--)
	{
        int hai;
        cin >> hai;
        if(hai>=v[v.size()-1]){
            cout << 0 << endl;
        }
        else{
            cout << v[v.size()-1]-v[0] << endl;
        }
	}
}


// this is only for sub task 4 marks.
#include <iostream>
#include<vector>
#include<unordered_map>
#include<climits>
using namespace std;
int main() 
{  
    int n; 
    cout<<"Enter elemnts, target, array elements"<<endl;
    cin>>n; 
    vector <int> ar;
    for(int i=0;i<=n-1;i++){
    	int y;cin>>y; 
    	ar.push_back(y); 
    }

    int k = 5;
    unordered_map<int, int> mp;
    cout<<"Hello"<<endl;

    int pairs = 0;
    for(int j=0; j<ar.size(); j++)
    {
        int req = ar[j]%k;
        req = k - req;
        req = req%k;

        if(mp.find(req) != mp.end())
        {
            pairs = pairs + mp[req];
            cout<<""<<endl;
        }

        mp[req%k]++ ;
        cout<<endl;
    }

    cout<<pairs<<endl;

    return 0;
}
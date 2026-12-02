#include <iostream>
#include<vector>
#include<unordered_map>
#include<climits>
using namespace std;
int main() 
{  
    int n; int target;
    cout<<"Enter elemnts, target, array elements"<<endl;
    cin>>n; cin>>target; 
    vector <int> ar;
    for(int i=0;i<=n-1;i++){
    	int y;cin>>y; 
    	ar.push_back(y); 
    }

    unordered_map<int, int> mp;
    cout<<"Hello"<<endl;
    int pairs = 0;
    for(int j=0; j<ar.size(); j++)
    {
        int req = target - ar[j];

        if(mp.find(req) != mp.end()) // if element exists, then requirement satistfied
        {
            pairs = pairs + mp[req]; // increment the pair
        }

        // if the requiremtn pair element doesnt exist, then , increment the freq of this 

        mp[ar[j]]++ ;

    }

    cout<<pairs<<endl;

    return 0;

}
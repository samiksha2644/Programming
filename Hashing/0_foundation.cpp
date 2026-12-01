#include <iostream>
using namespace std;
#include<vector>
#include<unordered_map>
int main() {
	// your code goes here
	int n;
 
	cin>>n;
 
	vector<int> arr(n, 0);
	unordered_map<int, int> mp;
	for(int i=0; i<n; i++)
	{
		int num;
		cin>>num;
		arr[i] = num;
		mp[arr[i]] = mp[arr[i]]+1;
 
	}
 
	int q;
 
	cin>>q;
 
	cout<<mp[q];
 
	return 0;
}
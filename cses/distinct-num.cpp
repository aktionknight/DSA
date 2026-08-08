// Online C++ compiler to run C++ program online
#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write C++ code here
    int n;
    cin>>n;
    vector<int>nums(n);
    //int ans=n;
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    
    sort(nums.begin(),nums.end());
    
    int ans = distance(nums.begin(),unique(nums.begin(),nums.end()));
    
    
    cout<<ans<<endl;
    return 0;
}
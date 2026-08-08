// Online C++ compiler to run C++ program online
#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write C++ code here
    int n,m,k;
    
    cin>>n>>m>>k;
    vector<int>des(n);
    vector<int>actual(m);
    
    for(int i=0;i<n;i++)cin>>des[i];
    for(int i=0;i<m;i++)cin>>actual[i];
    
    sort(des.begin(),des.end());
    sort(actual.begin(),actual.end());
    
    int d=0,a=0;
    int ans=0;
    
    while(a<m && d<n)
    {
        if(actual[a]>=des[d]-k && actual[a]<=des[d]+k)
        {
            ans++;
            a++;
            d++;
        }
        else if(actual[a]<des[d]-k)a++;
        else if(actual[a]>des[d]+k) d++;
    }
    
    
    cout<<ans<<endl;
    return 0;
}
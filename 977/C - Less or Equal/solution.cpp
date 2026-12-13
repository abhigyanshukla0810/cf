// #include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;
    vector <int> v(n);
    for(int i = 0; i<n; i++) cin>>v[i];
    sort(v.begin(),v.end());
    int ans = 0;
    if(k == 0)
    {
        ans = v[0] - 1;
        if(ans > 0 && ans <= 1000000000) cout<<ans;
        else cout<<-1;
    }
    else
    {
        if(k+1 <= n && v[k-1] == v[k]) cout<<-1;
        else
        {
            ans = v[k-1];
            if(ans > 1000000000 || ans < 1) cout<<-1;
            else cout<<ans;
        }
    }
    return 0;
}
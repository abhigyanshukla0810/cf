#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector <pair<int,int>> v;
        int x;
        for(int i = 0; i<n; i++)
        {
            cin>>x;
            v.emplace_back(x,i);
        }
        sort(v.begin(),v.end(),greater<pair<int,int>>());
        long long ans = 0;
        int y = 0;
        for(auto &x : v)
        {
            ans += abs(x.second - y);
            y = x.second;
        }
        cout<<ans<<'
';
    }
    return 0;
}
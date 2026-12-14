// #include <bits/stdc++.h>
#include <iostream>
#include <vector>
 
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int d, t;
    cin>>d>>t;
    vector <pair<int,int>> v;
    long long min = 0,max = 0;
    int x,y;
    for(int i = 0; i<d; i++)
    {
        cin>>x>>y;
        min += x;
        max += y;
        v.emplace_back(x,y);
    }
    if(t>max || t<min) cout<<"NO
";
    else
    {
        cout<<"YES
";
        if(t == min)
        {
            for(int i = 0; i<d; i++)cout<<v[i].first<<'
';
        }
        else if(t== max)
        {
            for(int i = 0; i<d; i++) cout<<v[i].second<<' ';
        }
        else
        {
            vector <int> ans(d);
            for(int i = 0; i<d; i++)
            {
                ans[i] = v[i].first;
            }
            t -= min;
            int i = 0;
            while(t> 0 && i<d)
            {
                if(t >= v[i].second - v[i].first)
                {
                    ans[i] += (v[i].second - v[i].first);
                    t -= (v[i].second - v[i].first);
                }
                else
                {
                    ans[i] += t;
                    break;
                }
                i++;
            }
            for(int i = 0; i<d;i++) cout<<ans[i]<<' ';
        }
    }
 
    return 0;
}
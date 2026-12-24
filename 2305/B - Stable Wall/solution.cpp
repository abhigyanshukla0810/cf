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
        int n,m;
        cin>>n>>m;
        vector <pair<int,string>> v;
        string s;
        for(int i = 0; i<n; i++)
        {
            cin>>s;
            int num = 0;
            for(char x : s)
            {
                if(x == '#') num++;
            }
            v.emplace_back(num,s);
        }
        sort(v.begin(),v.end());
        bool ok = true;
        for(int i = 0; i<n-1; i++)
        {
            for(int j = 0; j<m; j++)
            {
                if(v[i].second[j] == '#' && v[i+1].second[j] == '.')
                {
                    ok = false;
                    cout<<"NO
";
                    break;
                }
            }
            if(!ok) break;
        }
        if(ok) cout<<"YES
";
    }
    return 0;
}
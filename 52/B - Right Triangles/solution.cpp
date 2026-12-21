#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n,m;
    cin>>n>>m;
    vector<string> v(n);
    vector<int> row(n,0),col(m,0);
    for(int i = 0; i<n; i++)
    {
        cin>>v[i];
        for(int j = 0; j<m; j++)
        {
            if(v[i][j] == '*')
            {
                row[i]++;
                col[j]++;
            }
        }
    }
    long long ans = 0;
    for(int i = 0; i<n; i++)
    {
        for(int j = 0; j<m; j++)
        {
            if(v[i][j] == '*')
            {
                ans += 1LL*(row[i]-1)*(col[j]-1);
            }
        }
    }
    cout<<ans;
    return 0;
}
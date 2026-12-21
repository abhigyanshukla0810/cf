#include <bits/stdc++.h>
using namespace std;
 
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int q;
    cin>>q;
    while(q--)
    {
        int n;
        cin>>n;
        vector<int> v(4*n);
        map<int,int> mpp;
        for(int i = 0; i<4*n; i++)
        {
            cin>>v[i];
            mpp[v[i]]++;
        }
        bool ok = true;
        for(auto &x:mpp)
        {
            if(x.second%2 != 0)
            {
                ok = false;
                break;
            }
        }
        if(!ok)
        {
            cout<<"NO
";
            continue;
        }
        sort(v.begin(),v.end());
        long long area = 1LL*v[0]*v[4*n-1];
        for(int i = 0; i<2*n; i++)
        {
            if(1LL*v[i]*v[4*n-1-i] != area)
            {
                ok = false;
                break;
            }
        }
        cout<<(ok ? "YES
" : "NO
");
    }
    return 0;
}
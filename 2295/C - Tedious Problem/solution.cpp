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
        long long n,x;
        cin>>n>>x;
        vector<long long> v(n);
        for(int i = 0; i<n; i++)
        {
            cin>>v[i];
        }
 
        string s = "-";
        long long prev = v[0];
        bool ok = true;
 
        for(int i = 1;i<n;i++)
        {
            if(v[i] >= prev)
            {
                s += "-";
                prev = v[i];
            }
            else
            {
                long long a = v[i]+x;
                long long b = v[i]*x;
            
                if(a >= prev && (a <= b || b < prev))
                {
                    s += "+";
                    prev = a;
                }
                else if(b >= prev)
                {
                    s += "*";
                    prev = b;
                }
                else
                {
                    ok = false;
                    break;
                }
            }
        }
 
        if(ok) cout<<s<<'
';
        else cout<<-1<<'
';
    }
    return 0;
}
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
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int sum = 0;
        int ans = a;
        while(sum<k)
        {
            if(ans>=l && ans<=r)
            {
                ans = r+1;
            }
            sum++;
            if(sum<k)
            {
                ans += d;
            }
        }
        cout<<ans<<"
";
    }
}
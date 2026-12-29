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
        vector<int> v(n);
        for(int i = 0; i<n; i++) cin>>v[i];
        int ans = 0;
        for(int i = n-1; i>=0; i--)
        {
            int l = 0,r = i-1;
            while(l<=r)
            {
                int sum = v[l]+v[r];
                if(sum == v[i])
                {
                    ans++;
                    break;
                }
                else if(sum < v[i])
                {
                    l++;
                }
                else
                {
                    r--;
                }
            }
        }
        cout<<ans<<"
";
    }
    return 0;
}
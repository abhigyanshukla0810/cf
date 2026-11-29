#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,p;
        cin>>n>>k>>p;
        vector <int> v(n);
        for(int i = 0; i<n;i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        long long ans = 0;
        vector <long long> pre(n);
        pre[0] = v[0];
        for(int i = 1; i<n;i++)
        {
            pre[i] = pre[i-1] + v[i];
        }
        for(int i = 0; i<n;)
        {
            if(i+k<=n)
            {
                long long sum = pre[i+k-1];
                if(i>0)
                {
                    sum -= pre[i-1];
                }
                if(sum < p)
                {
                    ans += p;
                    i += k;
                }
                else
                {
                    ans += v[i];
                    i++;
                }
            }
            else
            {
                ans += v[i];
                i++;
            }
        }
        cout<<ans<<'
';
    }
    return 0;
}
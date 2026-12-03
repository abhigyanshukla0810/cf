#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <unordered_map>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int s,k,m;
        cin>>s>>k>>m;
        int n = m/k;
        
        if(n == 0)
        {
            if(m >= s) cout<<0<<'
';
            else cout<< s-m<<'
';
        }
        else if(n&1)
        {
            m = m%k;
            int x = min(k,s);
            if(x - m > 0) cout<<x-m<<'
';
            else cout<<0<<'
';
        }
        else
        {
            m = m%k;
            if(s<m) cout<<0<<'
';
            else cout<<s-m<<'
';
            
        }
    }
    return 0;
}
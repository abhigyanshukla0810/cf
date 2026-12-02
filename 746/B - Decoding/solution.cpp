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
    int n;
    cin>>n;
    string s;
    cin>>s;
    string ans;
    if(n<=2)
    {
        cout<<s;
        return 0;
    }
    if(n&1)
    {
        for(int i = n-2 ;i>=0;i -=2)
        {
            ans += s[i];
        }
        ans += s[0];
        for(int i = 2; i<n;i+=2)
        {
            ans += s[i];
        }
        cout<<ans;
    }
    else
    {
        for(int i = n-2 ;i>=0;i -=2)
        {
            ans += s[i];
        }
        for(int i = 1; i<n;i+=2)
        {
            ans += s[i];
        }
        cout<<ans;        
    }
    return 0;
}
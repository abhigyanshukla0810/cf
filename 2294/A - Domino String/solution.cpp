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
        int n;
        cin>>n;
        string s;
        cin>>s;
        char c = s[0];
        int ans = 0;
        for(char x : s)
        {
            if(x != c) break;
            else ans++;
        }
        cout<<ans<<'
';
    }
    return 0;
}
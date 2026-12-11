#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
// #include <unordered_map>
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
        set <int> st;
        int x;
        for(int i = 0; i<n; i++)
        {
            cin>>x;
            st.insert(x);
        }
        bool found = false;
        for(auto it : st)
        {
            if(it == 2 || it == 5 || it == 8 || it == 11 || it == 14) continue;
            else
            {
                cout<<it<<'
';
                found = true;
                break;
            }
        }
        if(!found) cout<<-1<<'
';
    }
    return 0;
}
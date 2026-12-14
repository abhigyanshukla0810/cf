// #include <bits/stdc++.h>
#include <iostream>
#include <unordered_set>
// #include <vector>
#include <string>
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
        unordered_set<string> st;
        for(int i = 0; i<n+1; i++)
        {
            if(s[i] == s[i+1])
            {
                string x = s;
                x.erase(i,1);
                st.insert(x);
            }
        }
        cout<<st.size()<<'
';
    }
    return 0;
}
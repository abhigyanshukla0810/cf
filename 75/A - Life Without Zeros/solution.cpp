#include <bits/stdc++.h>
using namespace std;
 
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x,y;
    cin>>x>>y;
    long long ans = x + y;
    string a = to_string(x);
    string b = to_string(y);
    string c = to_string(ans);
    string p,q,r;
    for(char &x : a)
    {
        if(x=='0')continue;
        else p+=x;
    }
    for(char &x : b)
    {
        if(x=='0')continue;
        else q+=x;
    }
    for(char &x : c)
    {
        if(x=='0')continue;
        else r+=x;
    }
    x = stoi(p);
    y = stoi(q);
    ans = stoi(r);
    if(x+y==ans) cout<<"YES
";
    else cout<<"NO
";
 
 
    return 0;
}
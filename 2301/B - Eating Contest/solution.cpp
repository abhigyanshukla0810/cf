#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,x,y;
        cin>>n>>m;
        cin>>x>>y;
        bool end = (x==1 || x==n || y==1 || y==m);
        if(end || (n*m)%2 == 0)
        {
            cout<<"Alice
";
        }
        else 
        {
            cout<<"Bob
";
        }
    }
    return 0;
}
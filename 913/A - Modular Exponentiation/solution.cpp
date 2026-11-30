#include <iostream>
 
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    long long ans = 1;
    while(n-- && ans <= m)
    {
        ans *= 2;
    }
    if(n<1)
    {
        cout<<m%ans;
    }
    else if(n>=1)
    {
        cout<<m;
    }
    return 0;
}
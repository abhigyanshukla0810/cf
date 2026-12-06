#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <unordered_map>
using namespace std;
 
void fun()
{
    long long x,k;
    cin>>x>>k;
    long long mn = (3*k)/2;
    long long mx = (5*k+1)/2;
    
    if(x>=mn && x<=mx) cout<<"YES
";
    else cout<<"NO
";
 
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        fun();
    }
    return 0;
}
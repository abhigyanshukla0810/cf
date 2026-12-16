#include <bits/stdc++.h>
using namespace std;
 
string con(int x, int k)
{
    string rem = "";
    while(x>0)
    {
        rem += to_string(x%k);
        x = x/k;
    }
    reverse(rem.begin(),rem.end());
    return rem;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int k;
    cin>>k;
    for(int i = 1; i<k; i++)
    {
        for(int j = 1; j<k; j++)
        {
            cout<<con(i*j,k)<<' ';
        }
        cout<<'
';
    }
 
    return 0;
}
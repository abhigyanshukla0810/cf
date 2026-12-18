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
 
    int n;
    cin>>n;
    int arr[4] = {0};
    int x = 0;
    for(int i = 0; i<n; i++)
    {
        cin>>x;
        arr[x]++;
    }
    int Max = max(arr[1],max(arr[2],arr[3]));
    if(Max == arr[1]) cout<<arr[2]+arr[3];
    else if(Max == arr[2]) cout <<arr[1] + arr[3];
    else cout << arr[1] + arr[2];
 
    return 0;
}
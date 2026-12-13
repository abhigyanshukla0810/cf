#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int arr[10001] = {0};
    int Max = 0;
    int sum = 0;
    for(int i = 0; i<n; i++)
    {
        int x;
        cin>>x;
        arr[x]++;
        Max = max(Max,arr[x]);
        if(arr[x] == 1) sum++;
    }
    cout<<Max<<" "<<sum<<'
';
    return 0;
}
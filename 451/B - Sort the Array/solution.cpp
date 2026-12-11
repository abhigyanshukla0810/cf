#include <iostream>
#include <vector>
#include <algorithm>
// #include <unordered_set>
// #include <unordered_map>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector <int> v(n);
    for(int i = 0; i<n; i++) cin>>v[i];
    vector <int> sorted = v;
    sort(sorted.begin(),sorted.end());
    bool flag1 = false, flag2 = false;
    int f1 = 0,f2 = 0;
    for(int i = 0; i<n; i++)
    {
        if(!flag1 && v[i] != sorted[i])
        {
            flag1 = true;
            f1 = i;
        }
        else if(v[i] != sorted[i])
        {
            flag2 = true;
            f2 = i;
        }
    }
    if(flag1) reverse(v.begin()+f1,v.begin()+f2+1);
    else
    {
        cout<<"yes
";
        cout<<1<<' '<<1;
        return 0;
    }
    for(int i = 0; i<n; i++)
    {
        if(v[i] != sorted[i])
        {
            cout<<"no
";
            return 0;
        }
    }
    cout<<"yes
";
    cout<<f1+1<<' '<<f2+1;
    return 0;
}
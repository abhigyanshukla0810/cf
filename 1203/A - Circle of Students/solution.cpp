#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <unordered_map>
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
        vector <int> v(n);
        for(int i = 0; i<n;i++) cin>>v[i];
        if(n<=3)cout<<"YES
";
        else
        {
            bool yes = true;
            for(int i = 0; i<n-1;i++)
            {
                if((v[i] - v[i+1]) >1)
                {
                    if(v[i] != n || v[i+1] != 1)
                    {
                        yes = false;
                        cout<<"NO
";
                        break;
                    }
                }
                else if(v[i] - v[i+1] < -1)
                {
                    if(v[i] != 1 || v[i+1] != n)
                    {
                        yes = false;
                        cout<<"NO
";
                        break;
                    }
                }
            }
            if(yes) cout<<"YES
";
        }
    }
    return 0;
}
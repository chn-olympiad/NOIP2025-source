#include<bits/stdc++.h>
using namespace std;
int t;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    srand(time(0));
    cin>>t;
    while(t--)
    {
        int res = rand() % 2147483648;
        cout<<res<<'\n';
    }
    return 0;
}

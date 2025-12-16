#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int s[N],a[N];
int qu[N],l,r;
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    srand(time(0));
    int n;
    cin>>n;
    while(n--)
    {
        cout<<rand()*rand()%N<<'\n';
    }
    return 0;
}
//!noip@Nov29,2025:dream
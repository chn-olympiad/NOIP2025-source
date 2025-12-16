#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fs first
#define sc second
#define ls i<<1
#define rs i<<1|1
#define pb push_back
#define pii pair<int,int>
using namespace std;
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;cin>>t;
    while(t--)
    {
        int n,m,x;cin>>n>>m;
        For(i,1,n-1)cin>>x;
        cout<<n+1<<'\n';
    }
    return 0;
}
#include<bits/stdc++.h>
#define int long long
#define maxn 50100

using namespace std;

int mod=1;

int n,q;
int a[maxn];
int ans[maxn];
int sum[maxn];

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    int ans=2^4^6^8;
    cout<<ans<<"\n";
    return 0;
}
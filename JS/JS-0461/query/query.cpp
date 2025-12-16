#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int maxn=5e4+5;
int n,q;
int L,R;
int a[maxn],sum[maxn];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int ans=0;
    while(q--){
        ans=0;
        cin>>L>>R;
        for(int i=1;i<=n;i++) ans^=i;
        cout<<ans<<'\n';
    }
    return 0;
}

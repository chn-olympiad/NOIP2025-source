#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5;
int n,m;
int a[maxn+5];
int mn=INT_MAX;
int sum,ans;
signed main(){
    freopen("candy.in","r",stdin);
    // freopen("candy1.in","r",stdin);
    freopen("candy.out","w",stdout);
    int x,y;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x,&y);
        a[i]=x;
        mn=min(mn,x+y);
    }
    sort(a+1,a+n+1);
    ans=2*(m/mn);
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(sum<=m)
            ans=max(ans,i+2*((m-sum)/mn));
    }
    printf("%lld",ans);
    return 0;
}
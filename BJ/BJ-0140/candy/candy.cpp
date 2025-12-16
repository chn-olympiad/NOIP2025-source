#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,MX=1e9;
int n,m,x[N],y[N],pre[N],tw=2*MX,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        tw=min(tw,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+x[i];
    for(int i=0;i<=n;i++){
        if(m<pre[i])break;
        int rem=m-pre[i];
        ans=max(ans,i+(rem/tw)*2);
    }
    printf("%lld\n",ans);
    fclose(stdin);fclose(stdout);
    return 0;
}
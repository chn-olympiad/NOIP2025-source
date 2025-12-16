#include <bits/stdc++.h>
#define int long long
using namespace std;
int sum[200005],pre[200005];
struct dino{
    int a,b,s;
}e[200005];
int cmp(dino x,dino y){
    return x.a<y.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,m,minn=LLONG_MAX,sumin=LLONG_MAX,pos,xa=LLONG_MAX,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>e[i].a>>e[i].b;
        e[i].s=e[i].a+e[i].b;
    }
    sort(e+1,e+n+1,cmp);
    for(int i=0;i<=n;i++){
        pre[i]=LLONG_MAX;
    }
    for(int i=1;i<=n;i++){
        pre[i]=min(e[i].b,pre[i-1]);
    }
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+e[i].a;
        if(sumin>e[i].s){
            sumin=e[i].s;
            pos=i;
        }
        else if(sumin==e[i].s){
            if(e[i].a<xa) pos=i;
        }
    }
    for(int i=0;i<=n;i++){
        int z=m,cnt=i;
        if(z-sum[i]<0) break;
        z-=sum[i];
        cnt+=2*(z/e[pos].s);
        z-=(z/e[pos].s*e[pos].s);
        if(z>=pre[i]||((z>=e[i+1].a)&&(i+1<=n))) cnt++;
        ans=max(ans,cnt);
    }
    cout<<ans;
    return 0;
}

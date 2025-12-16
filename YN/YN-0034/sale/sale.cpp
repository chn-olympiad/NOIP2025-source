#include <bits/stdc++.h>
using namespace std;
long long all;
int c,T,n,m,ans;
bool vis[20];
struct items{
    int prize,a;
}w0[5010],w1[5010];
bool cmp(items x,items y){
    if(x.a*1.0/x.prize==y.a*1.0/y.prize) return x.a>y.a;
    else return x.a*1.0/x.prize>y.a*1.0/y.prize;
}
long long fast_pow(int a,int b){
    long long cnt=1,x=a;
    const long long p=998244353;
    while(b){
        if(b&1) cnt=(cnt*x)%p;
        x=(x*x)%p;
        b>>=1;
    }
    return cnt;
}
void dfs2(int d,long long now,int money){
    all=max(all,now);
    if(d>n) return ;
    if(money>=w1[d].prize) dfs2(d+1,now+w1[d].a,money-w1[d].prize);
    dfs2(d+1,now,money);
}
bool check(){
    for(int i=1;i<=n;i++)
        w1[i].a=w0[i].a,w1[i].prize=w0[i].prize;
    sort(w1+1,w1+1+n,cmp);
    long long my=0,money=m;
    all=0;
    for(int i=1;i<=n;i++)
        if(money>=w1[i].prize)
            my+=w1[i].a,money-=w1[i].prize;
    dfs2(1,0,m);
    if(all==my)
        return 1;
    else return 0;
}
void dfs1(int d){
    if(d>n){
        ans+=check();
        return ;
    }
    for(int i=1;i<=2;i++){
        w0[d].prize=i;
        dfs1(d+1);
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    for(int t=1;t<=T;t++){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>w0[i].a;
        if(c==18) cout<<fast_pow(2,n);
        else {
            ans=0;
            dfs1(1);
            cout<<ans<<"\n";
        }
    }
    return 0;
}

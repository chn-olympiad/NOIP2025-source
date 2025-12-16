#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N=5e4+5;
const ll INF=1e18;
struct node{
    int l,r;
    ll w;
}st[N];
int n,q,L,R,a[N];
ll b[N],sum[N],c[N][34];
ull ans;
int read(){
    int k=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k*f;
}
void solve(int x){
    int top=0;
    sum[x-1]=0;
    for(int i=1;i<x;i++)
        sum[x-1]+=a[i];
    for(int i=x;i<=n;i++){
        sum[i]=sum[i-1]+a[i]-a[i-x];
        while(top&&i-x+1<=st[top].l&&st[top].w<=sum[i])
            top--;
        if(top){
            if(st[top].w<=sum[i]){
                st[top].r=i-x;
                top++;
                st[top]=(node){i-x+1,i,sum[i]};
            }
            else{
                top++;
                st[top]=(node){st[top-1].r+1,i,sum[i]};
            }
        }
        else
            st[++top]=(node){i-x+1,i,sum[i]};
    }
    int t=1;
    for(int i=1;i<=n;i++){
        while(t<top&&st[t].r<i) t++;
        b[i]=max(b[i],st[t].w);
    }
}
void build(){
    for(int i=1;i<=min(n,32);i++){
        for(int j=1;j<=n;j++)
            b[j]=-INF;
        solve(i);
        for(int j=1;j<=n;j++)
            c[j][i]=b[j];
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)
        a[i]=read();
    build();
    q=read();
    for(int i=1;i<=q;i++){
        L=read(),R=read();
        if(R>32){
            for(int j=1;j<=n;j++)
                b[j]=-INF;
            for(int j=L;j<=R;j++)
                solve(j);
        }
        else{
            for(int j=1;j<=n;j++)
                b[j]=-INF;
            for(int j=L;j<=R;j++)
                for(int k=1;k<=n;k++)
                    b[k]=max(b[k],c[k][j]);
        }
        ans=0;
        for(int j=1;j<=n;j++)
            ans=ans^(j*b[j]);
        cout<<ans<<endl;
    }
    return 0;
}
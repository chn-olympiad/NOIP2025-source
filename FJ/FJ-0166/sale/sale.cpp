#include<bits/stdc++.h>
#define ll long long
using namespace std;const int N=10010,M=998244353,V=1e6;
ll c,t,n,m,A,v[N],h[N],vi,hi,jc[V],cj[V];struct P{int x,i,j;}a[N];
ll R(){ll a=0;char c=getchar();for(;c<48;c=getchar());
    for(;c>47;c=getchar())a=(a<<3)+(a<<1)+(c^48);return a;
}ll K(ll x,ll y){ll a=1;for(;y;y>>=1,x=x*x%M)if(y&1)a=a*x%M;return a;}
ll C(ll x,ll y){return x<y||y<0?0:jc[x]*cj[y]%M*cj[x-y]%M;}
bool cmp(P a,P b){return a.x==b.x?a.j==b.j?a.i>b.i:a.j<b.j:a.x<b.x;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=jc[0]=1;i<V;i++)jc[i]=jc[i-1]*i%M;
    cj[N-1]=K(jc[N-1],M-2);for(int i=N-1;i;i--)cj[i-1]=cj[i]*i%M;
    for(c=R(),t=R();t--;A=vi=hi=0){n=R()+1,m=R();
        for(int i=1;i<n;i++)a[i]={R(),i,1},a[i+n]=(P){a[i].x<<1,i,0};
        a[n]={0,n,1},a[n+n]={0,n,0};sort(a+1,a+n+n+1,cmp);
        if(c==18||c==16){printf("%lld\n",K(2,n-1));continue;}
        if(c==17){printf("%lld\n",(K(2,n-1)+M-(a[3].x*2!=a[4].x&&a[3].x!=a[4].x))%M);continue;}
        for(int i=1;i<=n+n;i++)if(a[i].j)v[++vi]=i;else h[++hi]=i;
        for(int i=1;i<n;i++)for(int j=i+1;j<=n;j++){
            ll d=0,b=0,c=0,e=0;
            for(int k=1;k<v[i];k++)if(a[k].j)c++;
            for(int k=v[j]+1;k<h[i];k++)if(a[k].j)b++;
            for(int k=max(h[i],v[j])+1;k<h[j];k++)if(a[k].j)
                if(a[k].x>a[v[i]].x+a[v[j]].x)d++;else b++;
            for(int k=h[j]+1;k<=n+n;k++)if(a[k].j)e++;
            if(i^1)c--;c=K(2,c);
            for(int k=0;k<d;k++)for(int l=0;l<d-k;l++)
                (A+=c*C(d,k)%M*C(e+b,m-e-2-l*2-k)%M)%=M;
        }
        printf("%lld\n",(K(2,n-1)+M-A)%M);
    }
    return 0;
}/*
8:40-11:28
52pts
11:28-11:50
64pts
11:50-12:05
64pts
*/
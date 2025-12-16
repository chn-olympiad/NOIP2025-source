#include<bits/stdc++.h>
using namespace std;
const int M=1029,N=50009;
long long n,q,a[N],b[M],c[M],d[M][N],e[17][N],f[N],g[N],p[N];
vector<int> v[N<<2];
void solve(int x,int y){
    for(int i=1;i<=n-x+1;i++)g[i]=f[i+x-1]-f[i-1];
    int l=0,r=0;p[0]=0;
    g[0]=0xc0c0c0c0c0c0c0c0;
    for(int i=1;i<=n;i++){
        if(i<=n-x+1){
            while(l<=r&&g[i]>g[p[r]])r--;
            p[++r]=i;
        }
        while(p[l]<=i-x)l++;
        e[y][i]=g[p[l]];
    }
}
void update(int rt,int l,int r,int ll,int rr,int xx){
    if(l>rr||r<ll)return;
    if(l>=ll&&r<=rr){
        v[rt].emplace_back(xx);
        return;
    }
    int mid=(l+r)>>1;
    update(rt<<1,l,mid,ll,rr,xx);
    update(rt<<1|1,mid+1,r,ll,rr,xx);
}
void dfs(int rt,int l,int r,int fl,int dep){
    if(v[rt].size())fl=1;
    if(l==r){
        if(!fl)return;
        solve(l,dep);
        for(auto i:v[rt]){
            for(int j=1;j<=n;j++){
                d[i][j]=max(d[i][j],e[dep][j]);
            }
        }
        return;
    }
    int mid=(l+r)>>1;
    dfs(rt<<1,l,mid,fl,dep+1);
    if(fl)for(int i=1;i<=n;i++)e[dep][i]=e[dep+1][i];
    dfs(rt<<1|1,mid+1,r,fl,dep+1);
    if(fl)for(int i=1;i<=n;i++)e[dep][i]=max(e[dep][i],e[dep+1][i]);
    for(auto i:v[rt]){
        for(int j=1;j<=n;j++){
            d[i][j]=max(d[i][j],e[dep][j]);
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(d,0xc0,sizeof(d));
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
        f[i]=f[i-1]+a[i];
    }
    scanf("%lld",&q);
    for(int i=1;i<=q;i++){
        scanf("%lld%lld",b+i,c+i);
        update(1,1,n,b[i],c[i],i);
    }
    dfs(1,1,n,0,0);
    for(int i=1;i<=q;i++){
        unsigned long long ans=0;
        for(unsigned long long j=1;j<=n;j++){
            unsigned long long k=d[i][j];
            ans^=j*k;
        }
        printf("%llu\n",ans);
    }
    return 0;
}

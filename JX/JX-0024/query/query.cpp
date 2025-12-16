#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define INF 1e9
#define LLINF 1e18
#define ld long double
#define ull unsigned long long
#define FILE1(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define FILE2(x) freopen(x".in","r",stdin),freopen(x".ans","w",stdout)
#define FILE3(x) freopen(x".in","r",stdin)
#define N 50005
#define M 1025
using namespace std;
int read(){
    int x=0,f=1,ch=getchar();
    for(;!isdigit(ch);ch=getchar()) f=(ch=='-')?-1:1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
    return x*f;
}
int n,q,a[N],Q[N],head,tail;
ll sum[N],w[M][N],v[N],g[N];
bool vis[N];
vector<int>vec[N];
int main(){
    FILE1("query");
    n=read();
    for(int i=1;i<=n;++i) a[i]=read();
    q=read();
    for(int i=1;i<=q;++i){
        int l=read(),r=read();
        for(int j=l;j<=r;++j) vis[j]=true,vec[j].push_back(i);
        for(int j=1;j<=n;++j) w[i][j]=-LLINF;
    }
    for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
    for(int k=1;k<=n;++k){
        if(!vis[k]) continue;
        for(int i=1;i+k-1<=n;++i) v[i]=sum[i+k-1]-sum[i-1];
        head=1,tail=0;
        for(int i=1;i<=n;++i){
            while(head<=tail && Q[head]+k-1<i) ++head;
            while(i+k-1<=n && head<=tail && v[Q[tail]]<=v[i]) --tail;
            Q[++tail]=i,g[i]=v[Q[head]];
        }
        for(int j:vec[k]) for(int i=1;i<=n;++i) w[j][i]=max(w[j][i],g[i]);
    }
    for(int i=1;i<=q;++i){
        ull ans=0;
        for(int j=1;j<=n;++j){
            ull t=j;t*=(ull)(w[i][j]);
            ans^=t;
        }
        printf("%llu\n",ans);
    }
    return 0;
}
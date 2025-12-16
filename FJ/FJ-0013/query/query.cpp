#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
    return x*f;
}
bool qwqa;
int n,q,a[N];
long long sum[N];
namespace S{
    int t[N],head,tail;
    inline void solve(){
        while(q--){
            int l = read(),r=read();
            unsigned long long ans = 0;
            for(int i = 1;i<=n;i++){
                head=1,tail=0;
                long long maxn = -1e18;
                for(int L = max(0,i-r),now = max(i,L+l);L<i&&L+l<=n;L++){
                    while(now<=n&&now-L<=r){
                        while(head<=tail&&sum[t[tail]]<=sum[now])tail--;
                        t[++tail]=now;
                        now++;
                    }
                    if(t[head]-L<l)head++;
                    maxn=max(maxn,sum[t[head]]-sum[L]);
                }
                ans^=maxn*i;
            }
            printf("%llu\n",ans);
        }
    }
}
struct qqq{
    int l,r;
}b[N];
struct ndd{
    long long val;
    int l,r;
    inline bool operator<(const ndd& b)const{
        return val>b.val;
    }
}c[N];
int fa[N];
inline int find(int x){
    return x==fa[x]?x:fa[x]=find(fa[x]);
}
namespace S2{
    inline void solve(){
        for(int i = 1;i<=q;i++){
            unsigned long long ans=0;
            for(int j = 1;j<=n;j++)fa[j]=j;
            int cnt = 0;
            for(int j = b[i].l;j<=n;j++)c[++cnt]={sum[j]-sum[j-b[i].l],j-b[i].l+1,j};
            sort(c+1,c+cnt+1);
            for(int j = 1;j<=cnt;j++){
                for(int k = find(c[j].r);k>=c[j].l;k=find(k)){
                    fa[k]=k-1;
                    ans^=k*c[j].val;
                }
            }
            printf("%llu\n",ans);
        }
    }
}
namespace S3{
    long long ans[N][33][33];
    inline void solve(){
        for(int l = 1;l<=32;l++){
            for(int j = 1;j<=n;j++)fa[j]=j;
            int cnt = 0;
            for(int j = l;j<=n;j++)c[++cnt]={sum[j]-sum[j-l],j-l+1,j};
            sort(c+1,c+cnt+1);
            for(int j = 1;j<=cnt;j++){
                for(int k = find(c[j].r);k>=c[j].l;k=find(k)){
                    fa[k]=k-1;
                    ans[k][l][l]=c[j].val;
                }
            }
        }
        for(int i = 1;i<=n;i++)for(int j = 1;j<=32;j++)for(int k = j+1;k<=32;k++)ans[i][j][k]=max(ans[i][j][k-1],ans[i][k][k]);
        for(int i = 1;i<=q;i++){
            unsigned long long sum = 0;
            for(int j = 1;j<=n;j++)sum^=ans[j][b[i].l][b[i].r]*j;
            printf("%llu\n",sum);
        }
    }
}
bool qwqb;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // cerr<<(&qwqa-&qwqb)/1024/1024;
    n=read();
    for(int i = 1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();
    if(n<=3000&&q<=50){
        S::solve();
        return 0;
    }
    bool flag1=1,flag2=1;
    for(int i = 1;i<=q;i++)b[i].l=read(),b[i].r=read(),flag1&=(b[i].l==b[i].r),flag2&=(b[i].r<=32);
    if(flag1){
        S2::solve();
        return 0;
    }
    if(flag2){
        // cerr<<"!";
        S3::solve();
        return 0;
    }
    return 0;
}
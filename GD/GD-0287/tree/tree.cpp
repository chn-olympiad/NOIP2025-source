#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL MAXN=8005;
template<typename T>inline void read(T &x){
    bool f=1;x=0;char ch=getchar();
    while(ch>'9'||ch<'0'){if(ch=='-')f=!f;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    x=(f?x:-x);return ;
}
template<typename T>inline void write(T x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');return ;
}
LL n,m,p[MAXN];
vector<LL>a[MAXN];
LL val[MAXN];
LL ans;
LL cnt[MAXN];
void dfss(LL x){
    cnt[val[x]]++;
    for(LL i=0;i<a[x].size();i++){
        LL xx=a[x][i];
        dfss(xx);
    }
}
LL getans(){
    LL sum=0;
    for(LL i=1;i<=n;i++){
        for(LL j=0;j<=n;j++)cnt[j]=0;
        dfss(i);
        for(LL j=0;j<=n;j++){
            if(cnt[j]==0){
                sum+=j;
                break;
            }
        }
    }
    return sum;
}
void dfs(LL x){
    if(x==n+1){
        ans=max(ans,getans());
        return ;
    }
    for(LL i=0;i<=n;i++){
        val[x]=i;
        dfs(x+1);
    }
}
void solve(){
    read(n);read(m);
    for(LL i=2;i<=n;i++){
        read(p[i]);
        a[p[i]].push_back(i);
    }
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
    for(LL i=1;i<=n;i++)a[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    LL T;
    read(T);
    while(T--){
        solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
inline int read(){
    long long x=0,w=0;
    char c=0;
    while(c<'0'||c>'9'){
        w|=c=='-';
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return w?-x:x;
}
const long long mod=998244353;
int id,T;
int n,m;
int a[5050],w[5050],p[5050];
inline long long ksm(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
inline int cmp(int x,int y){
    if(a[x]*w[y]==a[y]*w[x]){
        return a[x]>a[y];
    }
    return a[x]*w[y]>a[y]*w[x];
}
int vis[5050],ans;
void dfs(int k){
    if(k>n){
        int mm=m;
        for(int i=1;i<=n;i++){
            vis[i]=0;
            p[i]=i;
        }
        sort(p+1,p+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(mm>=w[p[i]]){
                mm-=w[p[i]];
                vis[p[i]]=1;
            }
        }
        int minn=1e9,minn2=1e9,maxx=0;
        if(mm==1){
            for(int i=1;i<=n;i++){
                if(vis[p[i]]==1){
                    minn=min(minn,a[p[i]]);
                }
                else if(vis[p[i]]==0){
                    maxx=max(maxx,a[p[i]]);
                }
            }
            if(minn<maxx){
                return;
            }
        }
        else if(mm==0){
            for(int i=1;i<=n;i++){
                if(vis[p[i]]==1){
                    if(a[p[i]]<minn){
                        minn2=minn;
                        minn=a[p[i]];
                    }
                    else if(a[p[i]]<minn2){
                        minn2=a[p[i]];
                    }
                }
                else if(vis[p[i]]==0){
                    maxx=max(maxx,a[p[i]]);
                }
            }
            if(minn+minn2<maxx){
                return;
            }
        }
        ans++;
        return;
    }
    w[k]=2;
    dfs(k+1);
    w[k]=1;
    dfs(k+1);
}
inline void solve(){
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    if(n<=20){
        ans=0;
        dfs(1);
        printf("%d\n",ans);
    }
    else{
        printf("%lld\n",ksm(2,n));
    }
    // sort(a+1,a+n+1,cmp);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    id=read();
    T=read();
    while(T--){
        solve();
    }
    return 0;
}
/*
?+?+?+?=?
我真的一道题都不会aaaaaaaaaaaaaa
AFO 2025.11.29
希望你们能走得更远
*/
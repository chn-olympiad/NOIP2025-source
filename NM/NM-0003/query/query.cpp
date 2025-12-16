#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
inline ll read(){
    ll s=0,w=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
    return s*w;
}
const int N=50005;
const ll INF=0x3f3f3f3f3f3f3f3f;
ull res=0,fff=0;
ll ans=0;
int n;
ll a[N],sum[N],q,st[N][30],lg[N];
inline void getst(){
    for(int i=1;i<=n;++i)st[i][0]=sum[i-1];
    for(int i=1;i<=lg[n];++i){
        for(int j=1;j+(1<<i)-1<=n;++j){
            st[j][i]=min(st[j][i-1],st[j+(1<<i-1)][i-1]);
        }
    }
}
inline ll get(int l,int r){
    int len=r-l+1;
    return min(st[l][lg[len]],st[r-(1<<lg[len])+1][lg[len]]);
}
int que[N],fr,ba;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=64;++i)fff=(fff<<1)+1;
    for(int i=2;i<=n;++i)lg[i]=lg[i/2]+1;
    for(int i=1;i<=n;++i)a[i]=read(),sum[i]=sum[i-1]+a[i];
    getst();
    q=read();
    for(int o=1,L,R;o<=q;++o){
        L=read();R=read();
        res=0;
        if(L==R){
            fr=1;ba=0;
            for(int i=1;i<=n;++i){
                while(fr<=ba&&que[fr]<i)++fr;
                if(i+L-1<=n){
                    while(fr<=ba&&sum[que[ba]]-sum[que[ba]-L]<sum[i+L-1]-sum[i-1])--ba;
                    que[++ba]=i+L-1;
                }
                ans=sum[que[fr]]-sum[que[fr]-L];
                if(i*ans<0)res^=(fff+i*ans+1);
                else res^=(i*ans);
            }
        }
        else{
            for(int i=1;i<=n;++i){
                ans=-INF;
                for(int j=max(i,L);j<=min(n,i+R-1);++j){
                    ans=max(ans,sum[j]-get(max(1,j-R+1),min(i,j-L+1)));
                }
                if(i*ans<0)res^=(fff+i*ans+1);
                else res^=(i*ans);
            }
        }
        cout<<res<<endl;
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

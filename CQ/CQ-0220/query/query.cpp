#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pi=pair<int,int>;
#define fi first
#define se second
template<typename T>void debug(char *s,T x){cerr<<s<<" = "<<x<<'\n';}
template<typename T,typename ...Ar>void debug(char*s,T x,Ar...y) {
    int dep=0;
    while(*s!=','||dep)dep+=(*s=='('?1:*s==')'?-1:0),cerr<<*s++;
    cerr<<" = "<<x<<", ",debug(s+1,y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__,__VA_ARGS__)
const int N=5e4+5,B=17;
const ll inf=1e18;
int n,Q,a[N],q[N];
ll s[N],f[B][N],F[B][B][N],fl[N],fr[N],Mx[B][N],Mn[B][N],val[N];
ll askmx(int l,int r){int k=__lg(r-l+1);return max(Mx[k][l],Mx[k][r-(1<<k)+1]);}
ll askmn(int l,int r){int k=__lg(r-l+1);return min(Mn[k][l],Mn[k][r-(1<<k)+1]);}
void calc(ll*f,int L,int R) {
    fill(f+1,f+n+1,-inf);
    if(L>R)return;
    assert(L*2>R);
    for(int i=1;i<=n;i++) {
        if(i+L-1>n)val[i]=-inf;
        else val[i]=askmx(i+L-1,min(n,i+R-1))-s[i-1];
    }
    int l=1,r=0;
    for(int i=1;i<=n;i++) {
        while(l<=r&&q[l]+L<=i)l++;
        while(l<=r&&val[q[r]]<=val[i])r--;
        q[++r]=i,f[i]=max(f[i],val[q[l]]);
    }
    for(int i=1;i<=n;i++) {
        if(i<L)val[i]=-inf;
        else val[i]=s[i]-askmn(max(0,i-R),i-L);
    }
    l=1,r=0;
    for(int i=n;i;i--) {
        while(l<=r&&q[l]-L>=i)l++;
        while(l<=r&&val[q[r]]<=val[i])r--;
        q[++r]=i,f[i]=max(f[i],val[q[l]]);
    }
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],Mx[0][i]=Mn[0][i]=s[i]=s[i-1]+a[i];
    for(int i=1;(1<<i)<=n+1;i++)for(int j=0;j<=n-(1<<i)+1;j++)
        Mx[i][j]=max(Mx[i-1][j],Mx[i-1][j+(1<<i-1)]),
        Mn[i][j]=min(Mn[i-1][j],Mn[i-1][j+(1<<i-1)]);
    for(int i=1;i<=n;i*=2)calc(f[__lg(i)],i,i*2-1);
    memset(F,-0x3f,sizeof(F));
    for(int i=0;i<16;i++)for(int j=i;j<16;j++)for(int k=1;k<=n;k++)
        F[i][j][k]=max((j==i?-inf:F[i][j-1][k]),f[j][k]);
    for(cin>>Q;Q--;) {
        int L,R;cin>>L>>R;
        int kl=(L==1?0:__lg(L-1)+1),kr=__lg(R)-1;
        if(kl<=kr+1)calc(fl,L,(1<<kl)-1),calc(fr,(1<<kr+1),R);
        else calc(fl,L,R),fill(fr+1,fr+n+1,-inf);
        ull ans=0;
        for(int i=1;i<=n;i++) {
            ll v=max({fl[i],fr[i],(kr==-1?-inf:F[kl][kr][i])});
            ans^=ull(v)*i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
考号 CQ-001 -> CQ-010 -> CQ-220
果真是越来越菜了

能保住晚节吗？

我先退役了，大家加油！
*/
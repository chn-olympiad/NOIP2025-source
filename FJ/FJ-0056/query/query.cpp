#include<bits/stdc++.h>
#define ep emplace
#define eb emplace_back
#define fr(i,l,r) for(int i(l),__##i(r);i<=__##i;i++)
#define file(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
template<class T>inline T rd(T&x){
    T a=0;bool fl=0;char c=getchar_unlocked();
    for(;c<'0'||c>'9';c=getchar_unlocked())fl|=c=='-';
    for(;c>='0'&&c<='9';c=getchar_unlocked())a=c-48+a*10;
    return x=fl?-a:a;
}template<class T,class...U>inline void rd(T&x,U&...y){rd(x),rd(y...);}
using namespace std;using ll=long long;using ull=unsigned long long;
const int N=5e4+3;
int n,q,a[N],L[N],R[N];
ll s[N],f[N],st[16][N];

inline void cmax(ll&x,ll y){if(y>x)x=y;}

namespace subA {
    ll w[N];int sk[N],l,r;
    int main(){
        fr(i,1,q){
            int k=L[i];
            fr(j,0,n-k)w[j]=s[j+k]-s[j];
            l=1,r=0;
            ull ans=0;
            fr(j,1,n){
                if(j-1<=n-k){
                    while(l<=r&&w[j-1]>=w[sk[r]])r--;
                    sk[++r]=j-1;
                }while(l<=r&&sk[l]<j-k)l++;
                ans^=(ull)j*w[sk[l]];
            }cout<<ans<<'\n';
        }
        return 0;
    }
}

namespace subB {
    ll c[N];
    inline void add(int k,ll x){for(;k;k&=k-1)cmax(c[k],x);}
    inline ull ask(int k){ll r=-1e18;for(;k<=n;k+=k&-k)cmax(r,c[k]);return r;}
    int main(){
        fr(i,1,q){
            memset(c,-0x3f,n+1<<3);
            ull ans=0;
            fr(j,1,n){
                fr(r,j-1+L[i],min(n,j-1+R[i]))add(r,s[r]-s[j-1]);
                ans^=j*ask(j);
            }cout<<ans<<'\n';
        }
        return 0;
    }
}

inline ll ask(int l,int r){
    int k=__lg(r-l+1);
    return max(st[k][l],st[k][r-(1<<k)+1]);
}

int main(){
    file(query);
    fr(i,1,rd(n))rd(a[i]),s[i]=s[i-1]+a[i];
    bool flA=1,flB=1;
    fr(i,1,rd(q))rd(L[i],R[i]),flA&=L[i]==R[i],flB&=R[i]<=32;
    if(flA)return subA::main();
    // if(flB)return subB::main();
    fr(i,1,n)st[0][i]=s[i];
    fr(i,1,15)fr(j,1,n-(1<<i)+1)st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
    fr(i,1,q){
        ull ans=0;
        fr(j,1,n){
            ll mx=-1e18;
            fr(l,max(0,j-R[i]),min(j-1,n-L[i]))cmax(mx,ask(max(j,l+L[i]),min(n,l+R[i]))-s[l]);
            ans^=(ull)j*mx;
        }cout<<ans<<'\n';
    }
    return 0;
}
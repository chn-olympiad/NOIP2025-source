#include <bits/stdc++.h>
using namespace std;
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,r,l) for(int i=(r);i>=(l);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
using ll = long long;
using ull = unsigned long long;
using pi = pair<int,int>;
using vi = vector<int>;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
namespace fastio {
    const int sz=1<<20;
    char buf[sz],*p1=buf,*p2=buf;
    #define getc() (p1==p2 && (p2=(p1=buf)+fread(buf,1,sz,stdin), p1==p2) ? EOF : *p1++)
    template<typename T> inline void read(T &x) {
        x=0; char ch=getc(),neg=0;
        while(ch<'0'||ch>'9') {
            if(ch=='-') neg=1;
            ch=getc();
        }
        while(ch>='0'&&ch<='9') x=(x*10)+(ch^48),ch=getc();
        if(neg) x=-x;
    }
};
using fastio::read;

const int N=1e5+5;
int n; ll m;
int a[N],mn=2e9+5;

signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);
    fo(i,1,n) {
        int x,y; read(x),read(y);
        mn=min(mn,x+y);
        a[i]=x;
    }
    ll s=0,ans=m/mn*2;
    sort(a+1,a+1+n);
    fo(i,1,n) {
        s+=a[i];
        if(s>m) break;
        ans=max(ans,i+(m-s)/mn*2);
    }
    cout<<ans<<'\n';
}
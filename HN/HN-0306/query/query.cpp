#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fr(i,j,k) for(int i=j;i<=k;++i)
#define rf(i,j,k) for(int i=j;i>=k;--i)
#define pii pair<int,int>
#define mk make_pair
using namespace std;
inline int read(){
    int x=0;
    bool f=0;
    char c=getchar();
    while(!isdigit(c)) f|=(c=='-'),c=getchar();
    while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
inline void writepl(int x){write(x);putchar(' ');}
inline void writeln(int x){write(x);putchar('\n');}
int n;
namespace sub1{
    inline bool checkin(int x,int l,int r){return l<=x && x<=r;}
    const int Maxn=1e4+5;
    int f[Maxn][Maxn],a[Maxn];
    const int inf=2e9;
    int s[Maxn];
    int stk[Maxn],head,tail;
    int v[Maxn];
    const int Maxq=1e3+10;
    ull ans[Maxq];
    int ql[Maxq],qr[Maxn];
    int id[Maxn],idn;
    int Max[Maxn],Maxb[200];
    int bl[Maxn],br[Maxn];
    inline void into(int idi){
        fr(i,1,idn) Maxb[i]=-inf;
        fr(i,1,n) Max[i]=f[idi][i],Maxb[id[i]]=max(Maxb[id[i]],Max[i]);
    }
    inline int query(int l,int r){
        if(id[l]==id[r]){
            int maxn=-inf;
            fr(i,l,r) maxn=max(maxn,Max[i]);
            return maxn;
        }
        int maxn=-inf;
        fr(i,l,br[id[l]]) maxn=max(maxn,Max[i]);
        fr(i,id[l]+1,id[r]-1) maxn=max(maxn,Maxb[i]);
        fr(i,bl[id[r]],r) maxn=max(maxn,Max[i]);
        return maxn;
    }
    inline void work(){
        int B=100;
        fr(i,1,n) id[i]=(i-1)/B+1;idn=id[n];
        fr(i,1,n){
            if(!bl[id[i]]) bl[id[i]]=i;
            br[id[i]]=i;
        }
        fr(i,1,n) a[i]=read();
        fr(i,1,n) fr(j,1,n) f[i][j]=-inf;
        fr(i,1,n) s[i]=s[i-1]+a[i];
        fr(ln,1,n){
            head=1;tail=0;
            fr(i,1,n){
                if(i+ln-1<=n){
                    int now=s[i+ln-1]-s[i-1];
                    v[i]=now;
                    while(head<=tail && v[stk[tail]]<now) --tail;
                    stk[++tail]=i;
                }
                while(head<=tail && (i<stk[head] || stk[head]+ln-1<i)) ++head;
                f[i][ln]=v[stk[head]];
            }
        }
        int q=read();
        fr(i,1,q) ql[i]=read(),qr[i]=read();
        fr(i,1,n){
            into(i);
            fr(j,1,q){
                // cout<<j<<' '<<i<<' '<<query(ql[j],qr[j])<<endl;
                ans[j]^=1ull*i*query(ql[j],qr[j]);
            }
        }
        fr(i,1,q) printf("%llu\n",ans[i]);
    }
}
const int Maxn=5e4+10;
int a[Maxn];
const int Maxq=2e3+10;
int ql[Maxn],qr[Maxn],q;
inline void init(){
    n=read();
    if(n<=10000){sub1::work();exit(0);}
    fr(i,1,n) a[i]=read();
    q=read();
    fr(i,1,q) ql[i]=read(),qr[i]=read();
}
inline bool check1(){fr(i,1,q) if(ql[i]!=qr[i]) return false;return true;}
namespace sub2{
    inline bool checkin(int x,int l,int r){return l<=x && x<=r;}
    const ll inf=1e10;
    ll s[Maxn];
    int stk[Maxn],head,tail;
    ll v[Maxn];
    inline void work(){
        fr(i,1,n) s[i]=s[i-1]+a[i];
        fr(ii,1,q){
            int ln=ql[ii];
            head=1;tail=0;
            ull ans=0;
            fr(i,1,n){
                if(i+ln-1<=n){
                    int now=s[i+ln-1]-s[i-1];
                    v[i]=now;
                    while(head<=tail && v[stk[tail]]<now) --tail;
                    stk[++tail]=i;
                }
                while(head<=tail && (i<stk[head] || stk[head]+ln-1<i)) ++head;
                ans^=1ull*i*v[stk[head]];
            }
            printf("%llu\n",ans);
        }
    }
}
inline bool check2(){
    fr(i,1,q) if(qr[i]>32) return false;
    return true;
}
namespace sub3{
    const ll inf=1e10;
    ll s[Maxn];
    ll f[Maxn][35];
    ll Max[35][35];
    ull ans[Maxq];
    inline void work(){
        fr(i,1,n) fr(j,1,32) f[i][j]=-inf;
        fr(i,1,n){
            int ln=0,j=i-1;
            ll sum=0;
            while(ln<32 && j<n){
                ++ln;++j;sum+=a[j];
                fr(p,i,j) f[p][ln]=max(f[p][ln],sum);
            }
        }
        fr(i,1,n){
            fr(l,1,32) fr(r,l,32) Max[l][r]=-inf;
            fr(l,1,32) Max[l][l]=f[i][l];
            fr(l,1,32) fr(r,l+1,32) Max[l][r]=max(Max[l][r-1],f[i][r]);
            fr(j,1,q){
                ans[j]^=1ull*i*Max[ql[j]][qr[j]];
                // ll now=-inf;
                // fr(k,ql[j],qr[j]) now=max(now,f[i][k]);
                // ans[j]^=1ull*i*now;
            }
        }
        fr(i,1,q) printf("%llu\n",ans[i]);
    }
}
inline void work(){
    if(check1()){sub2::work();return;}
    if(check2()){sub3::work();return;}
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    init();work();
    return 0;
}
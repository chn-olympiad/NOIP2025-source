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
    inline void into(int id){
        fr(i,1,idn) Maxb[i]=-inf;
        fr(i,1,n) Max[i]=f[id][i],Maxb[i]=max(Maxb[i],Max[i]);
    }
    inline int query(int l,int r){
        int maxn=-inf;
        fr(i,l,r) maxn=max(maxn,Max[i]);
        return maxn;
    }
    inline void work(){
        int B=sqrt(n);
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
                while(head<=tail && !checkin(i,stk[head],stk[head]+ln-1)) ++head;
                f[i][ln]=v[stk[head]];
            }
        }
        int q=read();
        fr(i,1,q) ql[i]=read(),qr[i]=read();
        fr(i,1,n){
            into(i);
            fr(j,1,q){
                cout<<j<<' '<<i<<' '<<query(ql[j],qr[j])<<endl;
                ans[j]^=1ull*i*query(ql[j],qr[j]);
            }
        }
        fr(i,1,q) printf("%llu\n",ans[i]);
    }
}
inline void init(){
    n=read();
    if(n<=10000){sub1::work();return;}
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query1.out","w",stdout);
    init();
    return 0;
}
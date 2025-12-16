#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define fir first
#define sec second
char __s; clock_t __st;
#define File(s,t) freopen(s".in","r",stdin),freopen(t".out","w",stdout) 
#define Time() cerr<<fixed<<setprecision(6)<<1.*(double)(clock()-__st)/CLOCKS_PER_SEC<<"s\n"
#define Memory() cerr<<fixed<<setprecision(6)<<1.*fabs(&__t-&__s)/1024./1024.<<"MB\n"

int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}

void write(ull x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar((x%10)^48);
}
void write(ull x,char ch){ write(x),putchar(ch); }
const int N=1005;
int n,q,a[N],lg[N],st[N][12],ST[N][N][12];
int qry(int l,int r){
    int p=lg[r-l+1];
    return max(st[l][p],st[r-(1<<p)+1][p]);
}
int query(int k,int l,int r){
    int p=lg[r-l+1];
    return max(ST[k][l][p],ST[k][r-(1<<p)+1][p]); 
}
namespace Tracy{
    void solve(){
        n=read();
        for(int i=1;i<=n;++i) a[i]=read();
        for(int i=2;i<=n;++i) lg[i]=lg[i>>1]+1;
        for(int j=1;(1<<j)<=n;++j){
            for(int i=1;i+(1<<j)-1<=n;++i){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            }
        }
        for(int l=1;l<=n;++l){
            for(int i=1;i+l-1<=n;++i) ST[l][i][0]=qry(i,i+l-1);
            for(int j=1;(1<<j)<=n;++j){
                for(int i=1;i+(1<<j)-1<=n;++i){
                    ST[l][i][j]=max(ST[l][i][j-1],ST[l][i+(1<<(j-1))][j-1]);
                }
            }
        }
        q=read();
        while(q--){
            int l=read(),r=read();
            ull ans=0;
            for(int i=1;i<=n;++i){
                ull res=-1e18;
                int L=max(1ll,i-l+1),R=min(n,i+r-1);
                for(int j=l;j<=r;++j) res=max(res,(ull)query(j,L,R));
                ans^=res*i;
            }
            write(ans,'\n');
        }
    }
    char __t;
    int Reznik(int T=1){
        while(T--) solve();
        return /*Time(),Memory(),*/0;
    }
}

signed main(){
    File("query","query");
    __st=clock();
    return Tracy::Reznik();
}
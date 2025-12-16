#include<bits/stdc++.h>
using namespace std;

#define debug cout<<__LINE__<<" "<<__FUNCTION__<<"\n";
#define ero putchar('\n');
#define spa putchar(' ');
#define int __int128

#define pii pair<int,int>
#define fi first 
#define se second

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
    return x*f;
}
inline void write(int x){
    if(x<0){putchar('-'),x=-x;}
    if(!x)putchar('0');
    int a[100],cnt=0;
    while(x){a[++cnt]=x%10;x/=10;}
    while(cnt--){putchar(a[cnt+1]+'0');}
}

const int N=5e4+10,inf=1e18;

int a[N];
int n;
int ans[N],sum[N];
int b[N];

#define lc(p) (p*2)
#define rc(p) (p*2+1)

struct sgt{
    int mx[N*4];
    void upd(int p){mx[p]=max(mx[lc(p)],mx[rc(p)]);}
    void build(int p,int l,int r){
        if(l==r){
            mx[p]=b[l];
            return ;
        }
        int mid=(l+r)/2;
        build(lc(p),l,mid);
        build(rc(p),mid+1,r);
        upd(p);
    }
    int query(int p,int l,int r,int lx,int rx){
        if(lx<=l&&r<=rx){
            return mx[p];
        }
        int mid=(l+r)/2;
        int res=-inf;
        if(lx<=mid)res=max(query(lc(p),l,mid,lx,rx),res);
        if(rx>mid)res=max(query(rc(p),mid+1,r,lx,rx),res);
        return res;
    }
}T;

int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}

void solve(){
    n=read();
    int mod=1;
    for(int i=1;i<=64;i++)mod*=2;
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    int q=read();
    while(q--){
        int l=read(),r=read();
        for(int i=1;i<=n;i++)ans[i]=-1e18;
        if(l==r&&n>=1e4){
            for(int i=1;i<=n*4;i++)T.mx[i]=0;
            int nw=0;
            for(int i=1;i+l-1<=n;i++){
                b[++nw]=sum[i+l-1]-sum[i-1];
            }
            T.build(1,1,nw);
            int anss=0;
            for(int i=1;i<=n;i++){
                anss^=(i*T.query(1,1,nw,max(1,i-l+1),min(n,i+l-1))%mod+mod)%mod;
            }
            write(anss);
            ero;
            continue;
        }
        for(int i=1;i<=n;i++){
            for(int j=i+l-1;j<=i+r-1;j++){
                for(int k=i;k<=j;k++){
                    ans[k]=max(ans[k],sum[j]-sum[i-1]);
                }
            }
        }
        int ANS=0;
        for(int i=1;i<=n;i++){
            ANS^=(i*ans[i]+mod)%mod;
        }
        write(ANS);ero;
    }
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int T=1;
    while(T--){solve();}
    return 0;
}
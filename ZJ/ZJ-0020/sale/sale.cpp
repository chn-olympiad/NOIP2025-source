#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int qpow(int x,int y=mod-2){
    int res=1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;y>>=1;
    }
    return res;
}
struct mint{
    int val;
    mint(int Val=0):val(Val){}
    mint & operator+=(const mint &x){
        val+=x.val;
        if(val>=mod)val-=mod;
        return *this;
    }
    mint & operator-=(const mint &x){
        val-=x.val;
        if(val<0)val+=mod;
        return *this;
    }
    mint & operator*=(const mint &x){
        val=val*x.val%mod;
        return *this;
    }
    mint & operator/=(const mint &x){
        val=val*qpow(x.val)%mod;
        return *this;
    }
    mint operator+(const mint &x)const{return (mint)(*this)+=x;}
    mint operator-(const mint &x)const{return (mint)(*this)-=x;}
    mint operator*(const mint &x)const{return (mint)(*this)*=x;}
    mint operator/(const mint &x)const{return (mint)(*this)/=x;}
};
const int N=5005;
int n,m,a[N];
namespace sub1{
    int w[N],p[N],f[N];
    void solve(){
        int ans=0;
        for(int s=0;s<(1<<n);s++){
            for(int i=0;i<=m;i++)f[i]=0;
            for(int i=1;i<=n;i++)
                w[i]=(s>>i-1&1)+1,p[i]=i;
            for(int i=1;i<=n;i++){
                for(int j=m;j>=w[i];j--){
                    f[j]=max(f[j],f[j-w[i]]+a[i]);
                }
            }
            sort(p+1,p+1+n,[&](int x,int y){
                if(a[x]*w[y]==a[y]*w[x]){
                    if(a[x]==a[y])return x<y;
                    return a[x]>a[y];
                }
                return a[x]*w[y]>a[y]*w[x];
            });
            int dm=m,sum=0;
            for(int i=1;i<=n;i++)
                if(dm>=w[p[i]])sum+=a[p[i]],dm-=w[p[i]];
            if(sum==f[m])++ans;
        }
        printf("%lld\n",ans);
    }
}
namespace sub2{
    mint pw[N],ans;
    struct node{
        int a,w,i;
        bool operator<(const node &x)const{
            if(a*x.w==w*x.a){
                if(a==x.a)return i<x.i;
                return a>x.a;
            }
            return a*x.w>w*x.a;
        }
    }b[N<<1];int tot;
    multiset<int>s;
    int cnt[6],l[N],r[N],vis[N];
    int getid(int x,int y,int k){
        if(y<l[k])return 0;
        if(x<l[k]&&y<r[k])return 1;
        if(l[k]<x&&y<r[k])return 2;
        if(x<l[k]&&r[k]<y)return 3;
        if(l[k]<x&&x<r[k])return 4;
        return 5;
    }
    void solve(){
        ans=0;
        tot=0;
        for(int i=1;i<=n;i++)
            b[++tot]={a[i],1,i},
            b[++tot]={a[i],2,i};
        sort(b+1,b+1+tot);
        for(int i=1;i<=tot;i++)
            if(b[i].w==1)l[b[i].i]=i;
            else r[b[i].i]=i;
        pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]+pw[i-1];
        for(int i=1;i<=tot;i++){
            if(b[i].w==2)break;
            s.clear();
            memset(cnt,0,sizeof(cnt));
            int x=i,y=tot+1;
            for(int j=1;j<=n;j++)
                if(j!=b[x].i&&j!=b[y].i){
                    vis[j]=1;
                    int id=getid(x,y,j);
                    if(id==3||id==4)s.insert(a[j]);
                    cnt[id]++;
                }else vis[j]=0;
            if(!s.empty()&&a[b[x].i]+a[b[y].i]<(*s.rbegin()))ans+=pw[cnt[0]];
            for(int j=tot;j>x;j--){
                if(vis[b[j].i]){
                    vis[b[j].i]=0;
                    int id=getid(x,y,b[j].i);
                    if(id==3||id==4)s.erase(s.find(a[b[j].i]));
                    cnt[id]--;
                }
                if(b[j].w==1){
                    if(y<tot+1){
                        int id=getid(x,j,b[y].i);
                        if(id==3||id==4)s.insert(a[b[y].i]);
                        cnt[id]++,vis[b[y].i]=1;
                    }
                    while((--y)>j){
                        if(!vis[b[y].i]){
                            vis[b[y].i]=1;
                            int id=getid(x,j,b[y].i);
                            if(id==3||id==4)s.insert(a[b[y].i]);
                            cnt[id]++;
                        }
                    }
                    if(!s.empty()&&a[b[x].i]+a[b[y].i]<(*s.rbegin()))ans+=pw[cnt[0]];
                }
            }
        }
        printf("%lld\n",(pw[n]-ans).val);
        for(int i=1;i<=n;i++)a[i]=0;
    }
}
namespace sub3{
    void solve(){
        mint ans=1;
        for(int i=1;i<=n;i++)
            ans=ans+ans;
        printf("%lld\n",ans.val);
    }
}
void solve(int c){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    if(c<=5)sub1::solve();
    if(c==18)sub3::solve();
    if((7<=c&&c<=9)||c==14||c==15)sub2::solve();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--)solve(c);
    return 0;
}
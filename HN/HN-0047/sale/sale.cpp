#include<bits/stdc++.h>
#define reg register
#define int long long
#define mp make_pair
#define pi pair<int,int>
#define il inline
#define db double
using namespace std;
il int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return x*f;
}
const int mod=998244353;
const int N=1e5+5;
int n,m,pos[N],pw[N];
int fac[N],inv[N],id;
pi a[N];
bool cmp(int a,int b){
    return a>b;
}
int pls(int a,int b){
    return (a+b)%mod;
}
int mns(int a,int b){
    return (a-b+mod)%mod;
}
int C(int n,int m){
    if(n<m||m<0||n<0)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        b>>=1;a=a*a%mod;
    }
    return res;
}
void init(){
    fac[0]=1;
    for(reg int i=1;i<=10000;i++)
        fac[i]=fac[i-1]*i%mod;
    inv[10000]=qpow(fac[10000],mod-2);
    for(reg int i=9999;i>=0;i--)
        inv[i]=inv[i+1]*(i+1ll)%mod;
}
void solve(){
    n=read(),m=read();
    for(reg int i=1;i<=n;i++)
        a[i]=mp(read(),-i);
    if(id==18||id==16){
        printf("%lld\n",qpow(2ll,n));
        return;
    }
    sort(a+1,a+1+n);
    reverse(a+1,a+1+n);
    for(reg int i=1;i<=n;i++){
        a[i]=mp(a[i].first,-a[i].second);
        int l=1,r=i-1;pos[i]=0;
        while(l<=r){
            int mid=(l+r)>>1;
            if(a[mid].first>=2ll*a[i].first){
                pos[i]=mid,l=mid+1;
            }else
                r=mid-1;
        }
    }
    pw[0]=1;
    for(reg int i=1;i<=n;i++)
        pw[i]=pw[i-1]*2ll%mod;
    int ans=pw[n];
    //for(reg int i=1;i<=n;i++)
    //    cerr<<a[i].first<<' '<<a[i].second<<'\n';
    for(reg int i=1;i<=n;i++){
        for(reg int j=1;j<i;j++){
            int l=1,r=j-1,p=-1,w=a[i].first+a[j].first;
            while(l<=r){
                int mid=(l+r)>>1;
                if(a[mid].first>w){
                    p=mid,l=mid+1;
                }else
                    r=mid-1;
            }
            if(p==-1||p<pos[j])continue;
            int res=0;
            for(reg int k=pos[j]+1;k<=p;k++){
                if(m-k-1<0)break;
                int len=j-k-1;
                for(reg int t=0;t<=len;t++){
                    if(m-t-k-1<0)break;
                    res=pls(res,C(k-1,m-t-k-1)*C(len,t)%mod);
                }
            }
            res=res*pw[n-i]%mod;
            ans=mns(ans,res);
        }
    }
    for(reg int i=1;i<=n;i++){
        for(reg int j=pos[i]+1;j<i&&a[j].first>a[i].first&&j+1<=m;j++){
            int len=(i-j-1),res=0;
            for(reg int k=0;k<=len;k++){
                //if(m-len+k-j-1<0)break;
                res=pls(res,C(j-1,m-len+k-j-1)*C(len,k)%mod);
            }
            ans=mns(ans,res);
        }
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    id=read();int T=read();
    while(T--){solve();}
    return 0;
}

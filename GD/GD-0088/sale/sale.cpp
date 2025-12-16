#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define ep emplace
#define eb emplace_back
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define mems(arr,x) memset(arr,x,sizeof(arr))
#define memc(arr1,arr2) memcpy(arr1,arr2,sizeof(arr2))
using namespace std;
bool mem1;
const int maxn=5010,mod=998244353;
namespace FastMod{
    inline void madd(int &x,int y){x+=y;(x>=mod)&&(x-=mod);}
    inline void mdel(int &x,int y){x-=y;(x<0)&&(x+=mod);}
    inline void mmul(int &x,int y){x=1ull*x*y%mod;}
    inline int imadd(int x,int y){madd(x,y);return x;}
    inline int imdel(int x,int y){mdel(x,y);return x;}
    inline int immul(int x,int y){mmul(x,y);return x;}
    inline int qpow(int x,ll y){int res=1;while(y){if(y&1)mmul(res,x);mmul(x,x);y>>=1;}return res;}
}
using namespace FastMod;
int n,m,ans;
int a[maxn];
// int b[maxn];
// ll sum[maxn];
int fac[maxn],inv[maxn],pq[maxn],spq[maxn];
void init(){
    const int N=5000;
    fac[0]=1;for(int i=1;i<=N;i++)fac[i]=immul(fac[i-1],i);
    inv[N]=qpow(fac[N],mod-2);for(int i=N-1;~i;i--)inv[i]=immul(inv[i+1],i+1);
    pq[0]=1;for(int i=1;i<=N;i++)pq[i]=imadd(pq[i-1],pq[i-1]);
    spq[0]=pq[0];for(int i=1;i<=N;i++)spq[i]=imadd(spq[i-1],pq[i]);
}
inline int C(int x,int y){return x<y||x<0||y<0?0:1ull*fac[x]*inv[y]%mod*inv[x-y]%mod;}
// void dfs(int x){
//     if(x>n){
//         vector<pii> v;v.clear();
//         for(int i=1;i<=n;i++)   v.eb(a[i],b[i]);
//         sort(v.begin(),v.end(),[&](pii x,pii y){return x.fi*y.se==y.fi*x.se?x.fi>y.fi:x.fi*y.se>y.fi*x.se;});
//         int M=m;ll s=0,now=0,res=0;
//         for(auto [i,j]:v)if(M>=j)s+=i,M-=j;
//         vector<int> v1,v2;
//         for(int i=1;i<=n;i++)if(b[i]==1)v1.eb(a[i]);else v2.eb(a[i]);
//         sort(v1.begin(),v1.end(),greater<int>());sort(v2.begin(),v2.end(),greater<int>());
//         if(!v2.empty()) sum[0]=v2[0];
//         else sum[0]=0;
//         for(int i=1;i<v2.size();i++)    sum[i]=sum[i-1]+v2[i];
//         for(int i=0;i<v1.size();i++){
//             M=m-(i+1);now+=v1[i];
//             if(M<0) break;
//             // printf("now = %lld\n",now);
//             if(M>=2)    res=max(res,sum[max(0,min(M/2,int(v2.size()))-1)]+now);
//             else res=max(res,now);
//         }
//         if(m>=2)    res=max(res,sum[max(0,min(m/2,int(v2.size()))-1)]);
//         // printf("%lld %lld\n",s,res);
//         if(s^res){
//             for(int i=1;i<=n;i++)   printf("%d %d\n",a[i],b[i]);
//             M=m;for(auto [i,j]:v)if(M>=j)s+=i,M-=j;else if(j==2&&M)printf("stop at %d\n",i),M=0;
//             puts("");
//         }
//         if(s==res)  madd(ans,1);
//         return;
//     }
//     b[x]=1;
//     dfs(x+1);
//     b[x]=2;
//     dfs(x+1);
// }
bool mem2;
void MATT(int _cases){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)   scanf("%d",&a[i]);
    sort(a+1,a+n+1,greater<int>());
    // ans=0;dfs(1);printf("%d\n",ans);
    // return;
    ans=pq[n];
    for(int i=1,k=1;i<=n;i++){
        while(k<=n&&2*a[k]>=a[i])   k++;
        for(int j=i-1;m-j-1>0&&j<=2*(i-1);j++){
            int res=0,r=0;
            for(int x=k-1,l=k;x>i;x--){
                if(a[x]>=a[i]||x-i-1<m-j-2)  break;
                if(a[x]+a[x]<=a[i]) continue;
                while(l<=n&&a[l]+a[x]>=a[i])  l++;
                if(l>n) madd(r,C(x-i-1,m-j-2));
                else madd(r,immul(C(x-i-1,m-j-2),pq[n-l+1]));
            }
            madd(res,r);
            mmul(res,C(i-1,j-i+1));
            mdel(ans,res);
        }
    }
    printf("%d\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    debug("%.2fMB\n",abs(&mem1-&mem2)/1024./1024);
    init();
    int T=1;scanf("%*d%d",&T);for(int i=1;i<=T;i++)MATT(i);
}
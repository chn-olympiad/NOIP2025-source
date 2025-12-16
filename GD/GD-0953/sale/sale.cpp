#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
template<class T>
void mo(T& x){
    x=(x>=mod?x-mod:x);
}
int a[N],w[N];
int n,m;
namespace sub1{
    //n<=10
    int rnk[N];
    bool cmp(int x,int y){
        if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
        if(a[x]!=a[y]) return a[x]>a[y];
        return x<y; 
    }
    bool check(){
        for(int i=1;i<=n;i++) rnk[i]=i;
        sort(rnk+1,rnk+n+1,cmp);
        if(m==1) return 1;
        int sum=0;
        for(int i=1;i<n;i++){
            int x=rnk[i];
            sum+=w[x];
            if(sum==m) return 1;
            if(sum<=m-2) continue;
            int y=rnk[i+1];
            if(w[y]==1) return 1;
            int nx=0;
            for(int j=i;j>=1;j--)
                if(w[rnk[j]]==1){
                    nx=a[rnk[j]];
                    break;
                }
            if(!nx) return 1;
            int ny=0;
            for(int j=i+1;j<=n;j++)
                if(w[rnk[j]]==1){
                    ny=a[rnk[j]];
                    break;
                }
            return nx+ny>=a[y];
        }
        return 1;
    }
    void solve(){
        int res=0;
        for(int s=0;s<(1<<n);s++){
            int t=s;
            for(int i=1;i<=n;i++){
                w[i]=(t&1)+1;
                t>>=1;
            }
            res+=check();
        }
        printf("%d\n",res);
    }
}
namespace sub2{
    //m=2
    int rnk[N];
    bool cmp(int x,int y){
        if(a[x]!=a[y]) return a[x]>a[y];
        return x<y; 
    }
    int A[N],W[N];
    int f[N],pw[N];
    void solve(){
        a[n+1]=0;
        pw[0]=1;
        for(int i=1;i<=n;i++)
            mo(pw[i]=(pw[i-1]<<1));
        for(int i=1;i<=n;i++)
            rnk[i]=i;
        sort(rnk+1,rnk+n+1,cmp);
        for(int i=1;i<=n;i++)
            A[i]=a[rnk[i]],W[i]=w[rnk[i]];
        for(int i=1;i<=n;i++)
            a[i]=A[i],w[i]=W[i];
        ll res=1;
        for(int i=1;i<=n;i++){
            if(a[1]>=2*a[i]){
                res+=pw[n-i];
                continue;
            }
            for(int j=i+1;j<=n;j++){
                int fir=1;
                if(i==1||j==1) fir=2;
                if(i==2||j==2) fir=3;
                if(a[fir]<2*a[j]||a[fir]<=a[i]+a[j])
                    res+=pw[n-j];
            }
        }
        printf("%lld\n",res%mod);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(;t;--t){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        if(n<=10){
            sub1::solve();
            continue;
        }
        int res=1;
        for(int i=1;i<=n;i++)
            mo(res<<=1);
        printf("%d\n",res);
    }
}

#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1020,P=998244353;
int a[N],w[N],n,m,pt[N],f[N][N],fac[N],ans;
int qpow(int x,int y){
    if(y==0) return 1;
    if(y==-1) return 0;
    int r1=x,r2=1;
    while(y>1){
        if(y%2==1) r2=r2*r1%P;
        r1=r1*r1%P;y/=2;
    }
    return r1*r2%P;
}
bool cmp(int x,int y){
    if(a[x]/w[x]==a[y]/w[y]) return a[x]>a[y];
    return a[x]/w[x]>a[y]/w[y];
}
bool check(){
    int res=m,ch=0;
    for(int i=1;i<=n;i++) pt[i]=i;
    sort(pt+1,pt+n+1,cmp);
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            f[i][j]=f[i-1][j];
            if(j>=w[i]) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++)
        if(res>=w[pt[i]]) res-=w[pt[i]],ch+=a[pt[i]];
    return ch==f[n][m];
}
void dfs(int x){
    if(x>n){
        ans+=check();
        return;
    }
    w[x]=1;dfs(x+1);
    w[x]=2;dfs(x+1);
}
int C(int n,int m){
    //cout<<fac[m]<<" "<<fac[n]*qpow(fac[n-m],P-2)%P<<"\n";
    return qpow(fac[m],P-2)*fac[n]%P*qpow(fac[n-m],P-2)%P;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    fac[0]=1;
    //for(int i=1;i<=1000;i++)
    //    fac[i]=fac[i-1]*i%P;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n<=10){
            for(int i=1;i<=n;i++) a[i]=a[i]*2;
            dfs(1);
            cout<<ans<<"\n";
        }else if(c==18){
            cout<<qpow(2,n)<<"\n";
        }
        else if(m==2){
            sort(a+1,a+n+1);
            int bh;
            for(bh=n;bh>=1;bh--)
                if(a[bh]!=a[n]) break;
            ans=qpow(2,n)-qpow(2,bh);
            for(int i=bh;i>=0;i--){
                if(a[i]*2<=a[n]){
                    ans+=qpow(2,i);
                    break;
                }
                int p=lower_bound(a,a+i+1,a[n]-a[i])-a;
                ans=(ans+qpow(2,i-1)-qpow(2,p-1))%P;
            }
            cout<<(ans+P)%P<<"\n";
        }
        //else if(c>=10&&c<=12||c>=19&&c<=20){
        //    for(int i=0;i<=n;i++){
        //        if((m-i)%2==0||m<=i) ans=(ans+C(n,i))%P;
        //        else ans=(ans+C());
        //    }
        //    cout<<ans<<"\n";
        //}
    }
    return 0;
}
//11:42 finish 44pts
//P2441M let me this code get 44pts

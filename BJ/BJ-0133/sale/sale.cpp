#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1010,mod=998244353;
int a[N],c[N],use[N];
//vector<int> v[N];
int p[N];
int C,T;
int qpow(int a,int b){
    if(!b) return 1;
    int t=qpow(a,b/2);
    if(b&1) return t*t%mod*a%mod;
    else return t*t%mod;
}
bool cmp(int a1,int a2){
    double x1=1.0*a[a1]/c[a1],x2=1.0*a[a2]/c[a2];
    if(x1==x2) return a[a1]>a[a2];
    return x1>x2;
}
void solve(){
    int n,m;cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    int ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++){
            p[j]=j;use[j]=0;
            if(i&(1<<(j-1))) c[j]=2;
            else c[j]=1;
        }
        sort(p+1,p+n+1,cmp);
        //for(int j=1;j<=n;j++) cout<<p[j]<<" ";
        //cout<<'\n';
        int now=m,fl=1,minn=1e12;
        for(int j=1;j<=n;j++){
            if(now==0) break;
            if(now>=c[p[j]]){
                now-=c[p[j]];
                if(c[p[j]]==1) use[p[j]]=1,minn=min(minn,a[p[j]]);
                continue;
            }
            if(now==1&&c[p[j]]==2){
                bool is1=0;
                for(int k=j+1;k<=n;k++){
                    if(is1) break;
                    if(c[p[k]]==1) is1=1;
                    if(c[p[k]]==1&&minn+a[p[k]]<a[p[j]]){
                        fl=0;
                        break;
                    }
                }
                if(!is1){
                    if(minn<a[p[j]]) fl=0;
                }
            }
        }
        /*if(fl==0) {
            for(int j=1;j<=n;j++) cout<<c[j]<<" ";
            cout<<'\n';
            for(int j=1;j<=n;j++) cout<<p[j]<<" ";
            cout<<'\n';
        }*/
        ans+=fl;
    }
    //cout<<'\n';
    cout<<ans%mod<<'\n';
}
void solveB(){
    int n,m;cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<qpow(2,n)<<'\n';
}
void solve16(){
    int n,m;cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    int ans=qpow(2,n);
    for(int i=2;i<=n;i++) if(a[i]!=a[1]){ans-=(n-i+1);break;}
    cout<<ans<<'\n';
}
void solve17(){
    int n,m;cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    int ans=qpow(2,n);
    sort(a+1,a+n+1);
    int min1=a[1],min2=a[2];
    //cout<<min1<<" "<<min2<<'\n';
    if(min1*2>min2&&min1!=min2) cout<<(ans-1+mod)%mod<<'\n';
    else cout<<ans<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        if(C<=5) solve();
        if(C>=19&&C<=20) solveB();
        if((C>=7&&C<=9)||(C>=14&&C<=15)) solve16();
        if(C==17) solve17();
    }
}
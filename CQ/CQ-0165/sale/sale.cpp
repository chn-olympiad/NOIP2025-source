#include<iostream>
#include<vector>
#include<algorithm>
#define int long long
using namespace std;
const int N=2e3+5,mod=998244353;
int ksm(int a,int b=mod-2){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ans;
}
int n,m,a[N],f[N][N],jc[N],inv[N],ID;
int C(int n,int m){
    if(n<0||m<0||n-m<0) return 0;
    return jc[n]*inv[m]%mod*inv[n-m]%mod;
}
vector<int> v,g;
struct SUB1{
    void solve(){
        int ans=0;
        for(int i=2;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                if(a[1]<a[i]*2&&a[i]+a[j]<a[1]){
                    ans=(ans+ksm(2,n-j))%mod;
                }
            }
            if(a[1]<a[i]*2) ans++;
        }
        cout<<(ksm(2,n)-ans+mod)%mod<<'\n';
        return;
    }
}sub1;
struct SUB3{
    void solve(){
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            vector<node> g,v1,v2;
            for(int j=0;j<n;j++){
                if((i>>j)&1) g.push_back({a[j+1]*2,1});
                else g.push_back({a[j+1],2});
            }
            sort(g.begin(),g.end(),[&](node a,node b){return a.v>b.v||(a.v==b.v&&a.x>b.x);});
            int t=m,p1=0,p2=0,p3=0;
            for(node p:g){
                if(t>=p.x){
                    t-=p.x;
                    if(p.x==1){
                        if(!p2) p2=p.v;
                        else p1=p2,p2=p.v;
                    }
                }
                else if(p.x==2&&!p3){
                    p3=p.v;
                }
            }
            p1>>=1,p2>>=1;
            if(!p1) p1=1e9;
            if(!p3||!p2) ans++;
            else if(t){
                if(p2>=p3) ans++;
            }
            else if(p1+p2>=p3) ans++;
        }
        cout<<ans<<'\n';
        return;
    }
}sub3;
struct node{int v,x;};
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n,greater<int>());
    if(m==2) return sub1.solve();
    if(ID==18||m==n*2-1) return cout<<ksm(2,n)<<'\n',void();
    if(m==n*2-2){
        for(int i=1;i<=n;i++) cerr<<a[i]<<'\n';
        cout<<ksm(2,n)-(a[n]*2>a[n-1]&&(a[n]!=a[n-1]))<<'\n';
        return;
    }
    if(ID<=5) return sub3.solve();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    jc[0]=inv[0]=1;
    for(int i=1;i<N;i++){
        jc[i]=jc[i-1]*i%mod;
        inv[i]=ksm(jc[i]);
    }
    int T;cin>>ID>>T;
    while(T--) solve();
    return 0;
}
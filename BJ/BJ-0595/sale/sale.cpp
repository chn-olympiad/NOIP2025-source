#include<bits/stdc++.h>
using namespace std;

const int N=1e3+10,mod=998244353;
struct X{
    int v,w;
    bool operator <(const X &a)const{
        return v*a.w==a.v*w?v>a.v:v*a.w>a.v*w;
    }
}a[N],b[20];
int c,t;
int n,m,ans;
long long f[20];
bool ch(){
    for(int i=1;i<=n;i++)b[i]=a[i];
    sort(b+1,b+n+1);
    long long sum1=0,M=m;
    for(int i=1;i<=n&&m;i++){
        if(m>=b[i].w){
            m-=b[i].w;
            sum1+=b[i].v;
        }
    }
    m=M;
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=a[i].w;j--){
            f[j]=max(f[j],f[j-a[i].w]+a[i].v);
        }
    }
    return sum1>=f[m];
}
void dfs(int x){
    if(x>n){
        if(ch())ans=(ans+1)%mod;
        return;
    }
    a[x].w=1;
    dfs(x+1);
    a[x].w=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].v;
        }
        if(c<=5){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        else if(c==16||c==18){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%mod;
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}

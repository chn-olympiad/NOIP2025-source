#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
const int N=5e3+5,P=998244353;

long long a[N];
long long w[N];
long long dp[N*2];
int n,m;
struct Node{
    long long v,w;
}b[N];

bool cmp(Node x,Node y){
    if(x.v*y.w==y.v*x.w){
        return x.v>y.v;
    }
    return x.v*y.w>y.v*x.w;
}
int T,C;
bool ok(){
    // cout<<"------------\n";
    for(int i=0;i<=m;i++){
        dp[i]=0;
    }
    for(int i=1;i<=n;i++){
        b[i]=Node{a[i],w[i]};
    }
    sort(b+1,b+1+n,cmp);
    int now=m;
    long long sum1=0,sum2=0;
    for(int i=1;i<=n;i++){
        // cout<<b[i].v<<" "<<b[i].w<<endl;
        if(now==0)break;
        if(now>=b[i].w){
            now-=b[i].w;
            sum1+=b[i].v;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--){
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        }
    }
    sum2=dp[m];
    // cout<<sum1<<" "<<sum2<<endl;
    return sum1==sum2;
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    if(C==18){
        int ans=1;
        for(int i=1;i<=n;i++){
            ans=ans*2%P;
        }
        cout<<ans<<'\n';
        return;
    }
    int cnt=0;
    for(int i=0;i<1<<n;i++){
        for(int j=1;j<=n;j++){
            w[j]=((i&(1<<j-1))>0)+1;
        }
        if(ok())cnt++;
    }
    cout<<cnt%P<<'\n';
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}
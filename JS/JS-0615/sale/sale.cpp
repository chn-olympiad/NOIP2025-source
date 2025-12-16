#include<bits/stdc++.h>
#define int long long 
using namespace std;
void solve_n_10(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n),w(n);
    for(int i=0;i<n;i++)cin>>a[i];
    int ans=0;
    for(int msk1=0;msk1<(1<<n);msk1++){
        for(int i=0;i<n;i++)if(msk1&(1<<i))w[i]=1;
        else w[i]=2;
        vector<int>v(n);
        for(int i=0;i<n;i++)v[i]=i;
        sort(v.begin(),v.end(),[&](int x,int y){
            if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
            else if(a[x]!=a[y])return a[x]>a[y];
            else return x<y;
        });
        vector<vector<int>>dp(n+1,vector<int>(m+1));
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++)dp[i][j]=dp[i-1][j];
            for(int j=w[i-1];j<=m;j++)dp[i][j]=max({dp[i][j],dp[i-1][j-w[i-1]]+a[i-1]});
        }
        int mx=dp[n][m];
        int mx2=0,tmp=m;
        for(int i=0;i<n;i++){
            if(tmp>=w[v[i]])tmp-=w[v[i]],mx2+=a[v[i]];
        }
        if(mx2==mx)ans++;
    }
    cout<<ans<<endl;
}
const int mod=998244353;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
void solve_m_2(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    sort(a.rbegin(),a.rend());
    int mx=a[0],ans=1;
    for(int i=0;i<n;i++)if(a[i]==mx||2*a[i]<=mx)ans++;
    for(int i=0;i<n;i++)for(int j=i+1;j<n;j++){
        int cnt=qpow(2,n-j-1);
        if(i==0)ans=(ans+cnt)%mod;
        else{
            if(a[i]+a[j]<=a[0]&&a[0]>=2*a[i])ans=(ans+cnt)%mod;
            else if(a[0]<2*a[i]&&a[i]+a[j]>=a[0])ans=(ans+cnt)%mod;
        }
    }
    cout<<ans%mod<<endl;
}
void solve_all(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    cout<<qpow(2,n)<<endl;
}
void solve_m_2n_2(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n),w(n);
    int ans=0;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)w[j]=2;
        w[i]=1;
        vector<int>v(n);
        for(int i=0;i<n;i++)v[i]=i;
        sort(v.begin(),v.end(),[&](int x,int y){
            if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
            else if(a[x]!=a[y])return a[x]>a[y];
            else return x<y;
        });
        int tmp=-1;
        for(int j=0;j<n-1;j++)if(v[j]==i)tmp=j;
        if(tmp!=-1&&a[i]<a[v[n-1]])ans++;
    }
    cout<<(qpow(2,n)-ans+mod)%mod<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        if(c>=1&&c<=5)solve_n_10();
        else if(c>=7&&c<=9||c==14||c==15)solve_m_2();
        else if(c==16||c==18)solve_all();
        else solve_m_2n_2();
    }
}
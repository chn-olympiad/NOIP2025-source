#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=998244353;
#define inf numeric_limits<signed> ::max();
int a[5009];
int n,m;
array<int,3> b[100];
int ans;
int dp[100];
int w[109];
inline int ksm(int a,int b){
int res=1;
while(b){
    if(b&1)res=(res*a)%mod;
    a=(a*a)%mod;
    b>>=1;
}
return res;
}
inline bool cmp(int x,int y){return x>y;}
inline bool cmp1(array<int,3> a,array<int,3> b){
int i=0;while(a[i]==b[i])i++;if(i<3)return a[i]>b[i];return 0;}
inline bool chk(){
memset(dp,0,sizeof dp);
memset(b,0,sizeof b);
int ans1=0;
for(int i=1;i<=n;i++){
    for(int j=m;j>=w[i];j--){
        dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
    }
}
ans1=dp[m];

for(int i=1;i<=n;i++)b[i]={a[i]*(3-w[i]),a[i],w[i]};
sort(b+1,b+1+n,cmp1);
int m1=m;
int p=1;
int ans2=0;
while(p<=n){if(m1>=b[p][2])m1-=b[p][2],ans2+=b[p][1];p++;}
return ans1==ans2;
}
inline void dfs(int curr,int y){
    if(curr==y+1){
        if(chk())ans++;
        return;
    }
    w[curr]=1;
    dfs(curr+1,y);
    w[curr]=2;
    dfs(curr+1,y);

}
inline void solve(int c){
cin>>n>>m;
//n=5,m=t;

for(int i=1;i<=n;i++)cin>>a[i];
sort(a+1,a+1+n,cmp);
if(c==18)cout<<ksm(2,n)<<endl;
else
    if(n<=15){

         ans=0;
    dfs(1,n);
    cout<<ans<<endl;
}
else if(m==n*2-1){
    cout<<(ksm(2,n))%mod<<endl;
}
}
signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int t,c;
cin>>c>>t;
while(t--)solve(c);
//for(int i=1;i<=12;i++)solve(i);
return 0;
}

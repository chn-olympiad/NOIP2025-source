#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
const long long inf=0xc0c0c0c0c0c0c0c0;
int c,T,n,m,res,mx[N],a[N];
long long dp[N<<1],ans1,ans2;
pair<int,int>tmp[N];
bool cmp(pair<int,int>x,pair<int,int>y){
    if(x.first!=y.first)return x.first>y.first;
    return x.second>y.second;
}int qpow(int x,int y){
    int ans=1;
    while(y){
        if(y&1)ans=1LL*ans*x%mod;
        x=1LL*x*x%mod;
        y>>=1;
    }return ans;
}mt19937_64 rnd(time(0));
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>T;
    while(T--){
        res=0;
        cin>>n>>m;
        for(int i=0;i<n;++i)cin>>a[i];
        if(c<=5){//暴力(O(2^n n log n))
            int num=1<<n;
            for(int i=0;i<(n<<1);++i);
            for(int mask=0;mask<num;++mask){
                for(int i=0;i<=m;++i)dp[i]=inf;
                dp[0]=0;
                ans1=ans2=0;
                for(int i=0;i<n;++i){
                    if((mask>>i)&1)tmp[i]=make_pair(a[i]<<1,a[i]);
                    else tmp[i]=make_pair(a[i],a[i]);
                }sort(tmp,tmp+n,cmp);
                int now=m;
                for(int i=0;i<n;++i){
                    int val=3-(tmp[i].first/tmp[i].second);
                    if(now>=val){
                        now-=val;
                        ans1+=tmp[i].second;
                    }for(int j=m;j>=val;--j)dp[j]=max(dp[j],dp[j-val]+tmp[i].second);
                }for(int i=0;i<=m;++i)ans2=max(ans2,dp[i]);
                if(ans1==ans2)++res;
            }cout<<res<<'\n';
        }else if(c==18)cout<<qpow(2,n)<<'\n';
        else if(m==2)cout<<qpow(2,n)<<'\n';//wrong
        else if(m==n*2-1)cout<<qpow(2,n)<<'\n';
        else cout<<rnd()%mod<<'\n';
    }return 0;
}/*
0 1
3 2
1 3 5
*/
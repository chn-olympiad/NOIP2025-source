#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define inf 1000000000000000000ll
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define rep_(i,a,b) for(int i=(a);i<(b);i++)
#define per_(i,a,b) for(int i=(a);i>(b);i--)
#define N 10002
int n,m,a[N];
void mian(int argt){
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    int tot=0;
    rep_(i,0,1<<n){
        vector<pair<int,int>>e;
        rep(j,1,n){
            if(i>>j-1&1){
                e.emplace_back(a[j],1);
            }else{
                e.emplace_back(a[j],2);
            }
        }
        sort(e.begin(),e.end(),[](pair<int,int>x,pair<int,int>y){return x.first*y.second!=y.first*x.second?x.first*y.second>y.first*x.second:x.first>y.first;});
        int rem=m,ans=0;
        map<int,int,greater<int>>dp;
        dp[0]=0;
        for(auto&j:e){
            if(rem>=j.second){
                rem-=j.second;
                ans+=j.first;
            }
            for(auto&k:dp){
                dp[k.first+j.second]=max(dp[k.first+j.second],k.second+j.first);
            }
        }
        int mx=0;
        for(auto&j:dp){
            if(j.first<=m){
                mx=max(mx,j.second);
            }
        }
        if(ans==mx){
            tot++;
        }
    }
    cout<<tot<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    rep(i,1,T){
        mian(i);
    }
}

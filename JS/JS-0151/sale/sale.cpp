#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=10,MOD=998244353;
int c,t,n,m,ans[MAXN],dp[MAXN],a[MAXN];
inline bool cmp(const int& a,const int& b){
    return a>b;
}
void calc(){
    cin>>n>>m;
    int free=n-m;
    vector<int>last(n,0);
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)ans[i]=0;
    ans[0]=1;
    for(int i=1;i<=n;i++){
        dp[i]=-1;
        if(a[i]/2>=a[i-1]||i<=free){
            dp[i]=-2,last.push_back(i);
            continue;
        }
        else if(a[i]==a[i-1]){
            dp[i]=-2;
            continue;   
        }
        else{
            int cnt=0;
            for(int j=1;j<=i;j++)if(a[j]<=a[i]/2)dp[i]=j,cnt++;
            if(!cnt)dp[i]=-1;
            else if(i-cnt-1>=-free)dp[i]=-2;
        }
    }
    for(int i=1;i<=n;i++){
        if(dp[i]==-1)ans[i]=ans[i-1];
        else if(dp[i]!=-2)ans[i]=ans[i-1]+ans[dp[i]];
        else ans[i]=ans[i-1]*2;
    }
    cout<<ans[n]<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale2.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)calc();
    return 0;
}
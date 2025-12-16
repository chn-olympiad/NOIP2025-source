#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5,Mod=998244353;
int a[N];
int fast_pow(int x,int y){
    int ans=1;
    while(y){
        if(y&1){
            ans=ans*x%Mod;
        }
        x=x*x%Mod;
        y>>=1;
    }
    return ans;
}
int dm[N],dp[N];
int n,m;
int tru(){
    for(int i=1;i<=m;i++)dp[i]=0;
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=dm[i];j--){
            ans=max(ans,dp[j]);
            dp[j]=max(dp[j],dp[j-dm[i]]+a[i]);
        }
    }
    return ans;
}
int fal(){
    vector<pair<int,int>>v;
    for(int i=1;i<=n;i++){
        v.push_back({a[i],dm[i]});
    }
    sort(v.begin(),v.end(),[](pair<int,int>a,pair<int,int>b){
        if(a.first/a.second==b.first/b.second){
            return a.first>b.first;
         }
         return a.first/a.second>b.first/b.second;
    });
    int ans=0,mm=m;
    for(int i=1;i<=n;i++){
        if(mm>=v[i].second){
            mm-=v[i].second;
            ans+=v[i].first;
        }
        if(mm==0)break;
    }
    return ans;
}
int ans=0;
void dfs(int x){
    if(x>n){
        if(fal()==tru()){
            ans++;
        }
        return ;
    }
    dm[x]=1;
    dfs(x+1);
    dm[x]=2;
    dfs(x+1);
    dm[x]=0;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<endl;
        }
        else if(m>=2*n-2){
            cout<<fast_pow(2,n)<<endl;
        }
        else if(m==2){
            cout<<(Mod+fast_pow(2,n)-n*(n-1))%Mod<<endl;
        }
        else{
            cout<<fast_pow(2,n)<<endl;

        }
        /*
        else if(m==2*n-2){
            sort(a+1,a+n+1);
            int an=fast_pow(2,n);
            int cnt=0;
            for(int i=2;i<=n;i++){
                int xx=*(lower_bound(a+1,a+n+1,a[i]/2));
                int yy=*(lower_bound(a+1,a+n+1,a[i]/2)-1);
                int x=xx+yy;
                if(yy==0)continue;
                if(x<a[i]){
                    cnt++;
                }
            }
            cout<<cnt<<endl;
            cout<<an<<endl;
        }
        */

    }
    return 0;
}

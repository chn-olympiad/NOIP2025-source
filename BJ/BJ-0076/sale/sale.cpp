#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,ans;
int a[1000005];
pair<int,double> num[10000005];
int cnt[500005];
int dp[500005];
bool book[500005];
void dfs(int w){
    if(w==n+1){
        memset(book,0,sizeof(book));
        //cout<<endl;
        int sum=m,jsq=0;
        for(int i=1;i<=w-1;i++){
            int xb=0;
            double maxn=0;
            for(int j=1;j<=w-1;j++){
                if(cnt[j]==1?num[j].first:num[j].second>maxn&&!book[j]){
                    maxn=cnt[j]==1?num[j].first:num[j].second;
                    xb=j;
                }
                else if(cnt[j]==1?num[j].first:num[j].second==maxn){
                    if(num[j].first>num[xb].first&&!book[j]){
                        maxn=maxn=cnt[j]==1?num[j].first:num[j].second;
                        xb=j;
                    }
                }
            }
            //cout<<xb<<endl;
            if(sum>=cnt[xb]&&!book[xb]){
                sum-=cnt[xb];
                jsq+=num[xb].first;
            }
            book[xb]=1;
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=cnt[i];j--){
                dp[j]=max(dp[j],dp[j-cnt[i]]+num[i].first);
            }
        }
        //cout<<dp[m]<<" "<<jsq<<endl;
        if(dp[m]==jsq){
            ans++;
        }
        return ;
    }
    cnt[w]=1;
    dfs(w+1);
    cnt[w]=2;;
    dfs(w+1);
}
int main(){
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        memset(a,0,sizeof(a));
        memset(cnt,0,sizeof(cnt));
        cin>>n>>m;
        bool f=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            num[i]={a[i],(a[i]*1.0)/2};
            if(a[i]!=a[i-1]&&i!=1){
                f=1;
            }
        }
        if(!f){
            ans=pow(2,n);
            cout<<ans%998244353<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}

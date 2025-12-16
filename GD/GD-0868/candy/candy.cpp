#include<bits/stdc++.h>
using namespace std;
#define int long long
#define P pair<int,int>
const int N=1e5+10;
int n,m,ans;
struct node{
    int x,y,sum;
}a[N];
int dp[N];
signed main(){
    freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n>>m;bool flag=1;
    priority_queue<P,vector<P>,greater<P>>pq,q;
    int minn=0x3f3f3f3f;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y,a[i].sum=a[i].x+a[i].y,minn=min(minn,a[i].sum),pq.push({a[i].x,a[i].y});
        if(a[i].x!=a[i].y)flag=0;
    }
    if(m<=10000&&flag){
        for(int i=1;i<=n;i++){
            for(int j=a[i].x;j<=m;j++){
                dp[j]=max(dp[j],dp[j-a[i].x]+1);
            }
        }
        return cout<<dp[m]<<"\n",0;
    }
    while(m>=pq.top().first){
        int sum=0;q=pq;
        int w=q.top().first,cw=q.top().second;q.pop();
        sum+=w,q.push({cw,w});
        w=q.top().first,cw=q.top().second;q.pop();
        sum+=w,q.push({cw,w});
        if(m<min(sum,minn)){
            int w=pq.top().first,cw=pq.top().second;pq.pop();
            m-=w,pq.push({cw,w});
            continue;
        }
        if(sum<minn)m-=sum,ans+=2,pq=q;
        else m-=minn,ans+=2;
    }
    cout<<ans<<"\n";
    return 0;
}

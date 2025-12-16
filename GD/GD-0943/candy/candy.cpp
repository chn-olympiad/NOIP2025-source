#include<bits/stdc++.h>
#define PII pair<int,int>
#define int long long
using namespace std;
const int maxn=1e5+10;
// int dp[maxn],v[maxn],w[maxn];
priority_queue<PII,vector<PII>,greater<PII>>q;
int vis[maxn],a[maxn],b[maxn],ans,sum[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int n,m;cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i],q.push({a[i],i}),sum[i]=a[i]+b[i];
    sort(sum+1,sum+n+1);
    int m1=m,m2;
    ans+=m/sum[1];m%=sum[1];m2=m;
    ans*=2;int ans2=ans;
    while(q.top().first<=m){
        m-=q.top().first;
        q.pop();ans++;
    }
    while(!q.empty()) q.pop();
    
//    cout<<m2<<"\n";
    for(int i=1;i<=n;i++) q.push({a[i],i});
    int flag=0;
    while(flag==0){
    	ans2-=2;m2+=sum[1];
    	while(q.top().first<=m2){
//     	cout<<q.top().first<<"\n";
        	m2-=q.top().first;
        	q.pop();ans2++;
    	}
    	if(ans2<=ans) break;
    	else ans=ans2;
	}
     
    while(!q.empty()) q.pop();
    for(int i=1;i<=n;i++) q.push({a[i],i});
    int cnt=0;
    while(q.top().first<=m1){
//    	cout<<vis[q.top().second]<<" "<<q.top().first<<"\n";
        m1-=q.top().first;
        PII now=q.top();q.pop();cnt++;
        vis[now.second]++;
        if(vis[now.second]%2!=0) q.push({b[now.second],now.second});
        else q.push({a[now.second],now.second});
    }
    cout<<max({cnt,ans,ans2})<<"\n";
    return 0;
}

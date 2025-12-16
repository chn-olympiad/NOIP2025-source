#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
using pll=pair<long long,long long>;
struct node{
	long long x,y,sum;
}N[maxn];
int n;
long long m,m2,m3;
long long ans,ans2,ans3;
pll p[maxn];
long long dfs(long long pm){
	if(pm<=0ll) return 0ll;
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(pm>=p[i].first){
			p[i]={p[i].second,p[i].first};
			ans=max(ans,dfs(pm-p[i].second)+1);
			p[i]={p[i].second,p[i].first};
		}
	}
	return ans;
} 
bool cmp(node a,node b){
	return a.sum<b.sum;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
priority_queue<pll,vector<pll>,greater<pll>> pq;
int flag=1;
void solve(){
	for(int i=1;i<=n;i++){
		pq.push(p[i]);
	}
	while(m3>=pq.top().first){
		auto t=pq.top();
		pq.pop();
		m3-=t.first;
		ans3++;
		pq.push({t.second,t.first});
	}
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m2=m;
	m3=m;
	for(int i=1;i<=n;i++){
		cin>>N[i].x>>N[i].y;
		N[i].sum=N[i].x+N[i].y;
		p[i]={N[i].x,N[i].y};
		if(N[i].x!=N[i].y) flag=0;
	}
	if(n<=8){
		cout<<dfs(m);
		return 0;
	}
	if(flag){
		long long minn=LONG_LONG_MAX;
		for(int i=1;i<=n;i++){
			minn=min(minn,N[i].x);
		} 
		cout<<m/minn;
		return 0;
	}
	sort(N+1,N+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=N[i].sum){
			ans+=m/N[i].sum*2;
			m%=N[i].sum;
		}
	}
	sort(N+1,N+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m>=N[i].x){
			ans++;
			m-=N[i].x;
		}
		if(m2>=N[i].x){
			ans2++;
			m2-=N[i].x;
		}
	}
	solve();
	cout<<max(max(ans,ans2),ans3);
	return 0;
}

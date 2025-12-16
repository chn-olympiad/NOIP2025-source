#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define ll long long
#define pii pair<int,int>
struct node {
	int x,y;
} c[N];
ll dp[1010][10010];
priority_queue<pii,vector<pii>,greater<pii>>q;
bool vis[N];
priority_queue<pair<int,pii>>data;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	int minn=2e9;
	ll ans=0;
//	int pos=0;
	for(int i=1; i<=n; i++) {
		scanf("%d%d",&c[i].x,&c[i].y);
//		if(c[i].x+c[i].y<minn){
//			pos=i;
//		}
		minn=min(minn,c[i].x+c[i].y);
		q.push({c[i].x,i});
	}
//	cout<<pos<<"\n";
	if(n<=1e2 && m<=1e2) {
		dp[0][0]=0;
		for(int i=1; i<=n; i++) {
			for(int j=0; j<=m; j++) {
				for(int k=0; k<=1000; k++) {
					ll tot=1ll*(k/2)*(c[i].x+c[i].y)+(k%2)*c[i].x;
					if(j-tot<0) break;
					if(dp[i-1][j-tot]+k>dp[i][j]) {
						dp[i][j]=max(dp[i][j],dp[i-1][j-tot]+k);
					}
				}

			}
		}
		ll ans=0;
//	int pos=0;
		for(int i=0; i<=m; i++) {
			if(dp[n][i]>ans) {
				ans=dp[n][i];
//			pos=i;
			}
		}
		cout<<ans<<"\n";
		return 0;
	}
	if(n>1) {
		for(int i=1; i<=n; i++) {
			pii top1=q.top();
			q.pop();
			pii top2=q.top();
			q.pop();
			if(top1.first+top2.first<minn) {
				data.push({top1.first+top2.first,{top1.second,top2.second}});//fanhui
				m-=top1.first+top2.first;
				ans+=2;
				q.push({c[top1.second].y,top1.second});
				q.push({c[top2.second].y,top2.second});
			} else {
				break;
			}
		}
	}
	ans+=2ll*(m/minn);
	m%=minn;//
	for(int i=1; i<=n; i++) {
		pii u=q.top();
		q.pop();
		if(m>=u.first) {
			m-=u.first;
			ans++;
			q.push({u.second,u.first});
		} else {
			break;
		}
	}
	while(!data.empty()) {
		auto u=data.top();
		data.pop();
		int delta=m+u.first-minn;
		int minx=min(c[u.second.first].x,c[u.second.second].x);
		int maxx=max(c[u.second.first].x,c[u.second.second].x);
		if(delta>=minx) {
			delta-=minx;
			ans++;
		}
		if(delta>=maxx) {
			delta-=maxx;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
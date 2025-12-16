#include<bits/stdc++.h> 
using namespace std;
#define mp make_pair
const int maxn=5e4+10;
int n,m;
int a[maxn];
int dp[25][20];
priority_queue<pair<int,int> > q;
void in(){
//	cout<<"in"<<endl;
}
void solve(){
	cin >> n >> m;
	for(int i=1;i<=n;i++)cin >> a[i];
	while(!q.empty())q.pop();
	int tm=m;
	int ans=0;
	for(int k=0;k<(1<<10);k++){
		memset(dp,0,sizeof(dp));
		in();
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				int cost=(k&(1<<(i-1)))+1;
				if(j>=cost)dp[j-cost][i]=max(dp[j-cost][i],dp[j][i-1]+a[i]);
			}
		}
		in();
//		for(int i=1;i<=n;i++)for(int j=1)
		for(int i=1;i<=n;i++){
//			cout<<((k&(1<<(i-1)))+1)<<endl;
			q.push(mp(a[i]/((k&(1<<(i-1)))+1),i));
		}
		int tans=0;
		in();
		while(!q.empty()){
			int cost=(k&1<<(q.top().second-1))+1;
			if(m<cost)break;
			q.pop();
			m-=cost;
			tans+=a[q.top().second];
		}
		for(int i=0;i<=m;i++)
		if(tans<dp[i][n]){
			ans++;
			break;
		}
	}
	cout<<(1<<n)-ans-1<<endl;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin >> t >> t;
	while(t--)solve();
	return 0;
}

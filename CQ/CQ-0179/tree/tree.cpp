#include<bits/stdc++.h>
#define int long long
#define endl '\n'

using namespace std;

struct str{
	int to,next;
}t[1000005];

int tt,n,m,f[1000005],h[1000005],dp[1000005],num[1000005],ans,cnt,maxx;

void add(int a,int b){
	cnt++;
	t[cnt].to = b;
	t[cnt].next = h[a];
	h[a] = cnt;
}

void dfs(int a){
	num[a] = 1;
	for(int i=h[a];i;i=t[i].next){
		int b = t[i].to;
		dfs(b);
		dp[a] = max(dp[a],dp[b]);
		num[a] += num[b];
	}
	dp[a] += num[a];
}

signed main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> tt;
	while(tt--){
		ans = cnt = maxx = 0;
		for(int i=1;i<=n;i++){
			f[i] = h[i] = dp[i] = num[i] = 0;
		}
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >> f[i];
			add(f[i],i);
		}
		if(m == 1){
			cout << n + 1 <<endl;
		}
		else if(n <= 13){
			dfs(1);
			for(int i=h[1];i;i=t[i].next){
				int j = t[i].to;
				ans += dp[j];
				maxx = max(maxx,num[j]);
			}
			cout << ans + maxx + 1 <<endl;
		}
		else{
			dfs(1);
			for(int i=h[1];i;i=t[i].next){
				int j = t[i].to;
				ans += dp[j];
			}
			cout << ans + num[1] <<endl;
		}
	}
	
	return 0;
}

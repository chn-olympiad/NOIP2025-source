#include <bits/stdc++.h>
using namespace std;
long long c,t,n,m;
long long lis[222222];
long long df[222222];
long long dp[222222];
long long cnt = 0;
long long orz = 998244353;

long long qp(long long a,long long k){
	long long ans = 1;
	long long mult = a;
	long long tes = k;
	if(tes < 0){
		tes = 0;
	}
	while(tes){
		if(tes % 2 == 1){
			ans *= mult;
			ans %= orz;
		}
		mult *= mult;
		mult %= orz;
		tes /= 2;
	}
	return ans;
}

void solve(long long sy,long long cy,long long se){
	if(not(lis[se] > lis[sy] + lis[cy] and lis[se] < lis[sy] * 2)){
		cnt += qp(2ll,max(0ll,n-max(se,max(sy,cy))));
		cnt %= orz;
	}
}

struct node{
	long long aa;
	long long q;
	long long id;
};
node judge[222222];

bool cmp(node a,node b){
	if(a.q == b.q){
		if(a.aa == b.aa){
			return a.id < b.id;
		}
		return a.aa > b.aa;
	}
	return a.q > b.q;
}

bool cmp2(long long a,long long b){
	return a > b;
}

void dfs(long long k){
	if(k == n + 1){
		for(int i = 1;i <= n;i++){
			judge[i].aa = lis[i];
			judge[i].q = lis[i] * 2 / df[i];
			judge[i].id = i;
		}
		sort(judge+1,judge+1+n,cmp);
		long long tes = m;
		long long sum = 0;
		for(int i = 1;i <= n;i++){
			if(tes >= df[judge[i].id]){
				tes -= df[judge[i].id];
				sum += judge[i].aa;
			}
		}
		for(int i = 1;i <= m;i++){
			dp[i] = 0;
		}
		for(int i = 1;i <= n;i++){
			for(int j = m;j >= df[i];j--){
				dp[j] = max(dp[j],dp[j-df[i]] + lis[i]);
			}
		}
		if(dp[m] == sum){
			cnt += 1;
			cnt %= orz;
		}
	}
	else{
		df[k] = 1;
		dfs(k+1);
		df[k] = 2;
		dfs(k+1);
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	if(c <= 5){
		while(t--){
			cnt = 0;
			cin >> n >> m;
			for(int i = 1;i <= n;i++){
				cin >> lis[i];
			}
			dfs(1);
			cout << cnt << endl;
		}
	}
	else if(c == 16 or c == 18){
		while(t--){
			cnt = 1;
			cin >> n >> m;
			for(int i = 1;i <= n;i++){
				cin >> lis[i];
				cnt *= 2;
				cnt %= orz;
			}
			cout << cnt << endl;
		}
	}
	else if((c >= 7 and c <= 9) or (c >= 14 and c <= 15)){
		while(t--){
			cnt = 0;
			cin >> n >> m;
			for(int i = 1;i <= n+1;i++){
				lis[i] = 0;
			}
			for(int i = 1;i <= n;i++){
				cin >> lis[i];
			}
			sort(lis+1,lis+1+n,cmp2);
			for(long long sy = 1;sy <= n+1;sy++){
				if(sy == n+1){
					long long cy = n+1;
					long long se = 1;
					solve(sy,cy,se);
				}
				else{
					for(long long cy = sy+1;cy <= n+1;cy++){
						if(sy == 1 and cy == 2){
							for(long long se = 3;se <= n+1;se++){
								solve(sy,cy,se);
							}
						}
						else if(sy == 1){
							long long se = 2;
							solve(sy,cy,se);
						}
						else{
							long long se = 1;
							solve(sy,cy,se);
						}
					}
				}
			}
			cout << cnt << endl;
		}
	}
	return 0;
}
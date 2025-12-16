#include <iostream>
#include <cstring>
#include <algorithm>
#define int long long 
using namespace std;
const int N = 5e3+5;
const int M = 998244353;

int c,T,n,m,dp[N],arr;
struct Node{
	int w,v,id;
}k[N];

void dfs(int step){
	if(step>n){
		memset(dp,0,sizeof(dp));
		int cnt = 0,maxm = 0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=k[i].v;j--){
				dp[j] = max(dp[j],dp[j-k[i].v]+k[i].w);
			}
		}
		int maxn = dp[m];
		sort(k+1,k+1+n,[](const Node& T1,const Node& T2){
			if(T1.w*T2.v==T2.w*T1.v) return T1.w > T2.w;
			return T1.w*T2.v>T2.w*T1.v;
		});
		for(int i=1;i<=n;i++){
			if(cnt+k[i].v>m) continue;
			cnt += k[i].v;
			maxm += k[i].w;
		}
		(arr += (maxn==maxm))%=M;
		sort(k+1,k+1+n,[](const Node& T1,const Node& T2){
			return T1.id < T2.id;
		});
		return;
	}
	for(int i=1;i<=2;i++){
		k[step].v = i;
		dfs(step+1);
	}
}

void opt(){
	
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	while(T--){
		arr = 0;
		cin >> n >> m;
		bool flg = 1;
		for(int i=1;i<=n;i++){
			cin >> k[i].w;
			if(i>=2&&k[i].w!=k[i-1].w) flg = 0;
			k[i].id = i;
		}
		if(flg) arr = (1<<n);
		else dfs(1);
		cout << arr << endl;
	}
	return 0;
}

#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz

当且仅当最后我错过了一个大小为 2 的物品，才有可能导致我算错？

为啥感觉不是很对
*/
int n,m;
int a[500010];
int s[500010];

int C[500010];
int ans[500010];
int D[500010];
int kk[500010];
const int inf = 1e18;

void getans(int len){
	//一种长度，求出所有点的答案
	for (int i=1;i<=n-len+1;i++){
		C[i] = s[i+len-1]-s[i-1];
	}
	int K = n-len+1;
	int tou = 1,wei = 0;
	for (int i=1;i<=n;i++){
		if(tou<=wei&&D[tou]==i-len) ++tou;
		if(i<=K){
			//可以更新！
			while(tou<=wei&&C[i]>=C[D[wei]]) --wei;
			D[++wei] = i; 
		}
		ans[i] = C[D[tou]];
	}
	return;
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i=1;i<=n;i++){
		cin >> a[i];
		s[i] = s[i-1]+a[i];
	}
	cin >> m;
	while(m--){
		int l,r;
		cin >> l >> r;
		for (int i=1;i<=n;i++) kk[i] = -inf;
		for (int i=l;i<=r;i++){
			getans(i);
			for (int j=1;j<=n;j++) kk[j] = max(kk[j],ans[j]);
		}
		unsigned long long ans = 0;
		for (int j=1;j<=n;j++) ans ^= (j*kk[j]);
		cout << ans << "\n";
	}
	return 0;
}



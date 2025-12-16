#include <bits/stdc++.h>
using namespace std;

long long t, n, m, p[8005];
long long ans = 0, a[8005];
vector<long long> e[8005], el[8005];
void bld(long long x, long long pr){
	el[x].push_back(a[x]);
	for(int i: e[x])
		if(i != pr){
			bld(i, x);
			for(int j: el[i])
				el[x].push_back(j);
		}
	return ;
}
void chk(){
	long long tot = 0;
	for(int i = 1;i <= n;i++){
		sort(el[i].begin(), el[i].end());
		long long cur = 0;
		for(int j: el[i])
			if(j == cur)
				cur++;
		tot += cur;
	}
	ans = max(ans, tot);
	for(int i = 1;i <= n;i++)
		el[i].clear();
	return ;
}
void srh(long long x){
	if(x == n + 1){
		bld(1, 0);
		chk();
		return ;
	}
	for(int i = 0;i < n;i++)
		a[x] = i, srh(x + 1);
	return ;
}
void mian(){
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
		e[i].clear(), a[i] = 0;
	for(int i = 2;i <= n;i++){
		cin >> p[i];
		e[i].push_back(p[i]), e[p[i]].push_back(i);
	}
	ans = 0;
	srh(1);
	cout << ans << endl;
	return ;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	for(int T = 1;T <= t;T++)
		mian();
	return 0;
} 

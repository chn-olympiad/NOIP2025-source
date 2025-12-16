#include<iostream>
#include<vector> 
#include<cstring>
using namespace std;
long long de[4005], si[4005], cnt[4005];
vector<int> v[4004];
int dfs(int u, int d){
	int ct  = 0;
	de[u] = d;
	for(auto x:v[u]){
		ct+=dfs(x, d+1);
	}
	si[u] = ct+1;
	return si[u];
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--){
		memset(de, 0, sizeof de);
		memset(si, 0, sizeof si);
		memset(cnt, 0 ,sizeof cnt);
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++)v[i].erase(v[i].begin(), v[i].end());
		for(int i = 2; i <= n; i++){
			int tmp;
			cin >> tmp;
			cnt[tmp]++; 
			v[tmp].push_back(i);
		}
		dfs(1, 0); 
		long long res = 0, mx = 0;
		for(int i = 1; i <= n; i++){
			if(de[i]==1){
				res+=si[i]+1;
				mx = max(mx, si[i]+1);
			}
		}
		int k1 = res+mx;
		res = 0, mx = 0;
		for(int i = 1; i <= n; i++){
			if(i!=1&&cnt[i]!=0){
				res+=cnt[i]+2;
				mx = max(mx, cnt[i]+2);
			}
		}
		cout << (res+mx+k1)/2 << endl;
	}
	fclose(stdin);
	fclose(stdout); 
	return 0;
}

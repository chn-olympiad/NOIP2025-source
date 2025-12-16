#include<bits/stdc++.h>
#define mod 998244353ll
using namespace std;

struct node{
	long long val;
	int idx;
	bool operator < (const node &a) const{
		if (val != a.val) return val > a.val;
		return idx < a.idx;
	}
};

int cid, T;
int N, M;
node A[100005];

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%d %d", &cid, &T);
	while (T --){
		scanf("%d %d", &N, &M);
		for (int i = 1; i <= N; i ++){
			scanf("%lld", &A[i].val);
			A[i].idx = i;
		}
		long long Ans = 0ll;
		for (int cho = 0; cho < (1 << N); cho ++){
			vector<pair<long long, int>> tmp;
			for (int i = 1; i <= N; i ++){
				if (!(cho & (1 << (i - 1)))){
					tmp.push_back({2 * A[i].val, 1});
				}else{
					tmp.push_back({A[i].val, 2});
				}
			}
			sort(tmp.begin(), tmp.end(), greater<pair<long long, int>>());
			long long ans = 0, cur = M;
			for (auto && k : tmp){
				if (cur >= k.second){
					ans += k.first * k.second;
					cur -= k.second;
				}
			}
			long long res = 0;
			for (int by = 0; by < (1 << N); by ++){
				int cntc = 0;
				long long valc = 0ll;
				for (int j = 0; j < N; j ++){
					if (!(by & (1 << j))){
						continue;
					}
					cntc += tmp[j].second;
					valc += tmp[j].first * tmp[j].second;
				}
				if (cntc <= M) res = max(valc, res);
			}
			// cout << cho << " " << ans << " " << res << ";;\n";
			if (ans == res) Ans ++;
			/*
			else{
				for (int i = 0; i < N; i ++){
					cout << (tmp[i].first / (1 + (tmp[i].second == 1))) << "&" << tmp[i].second << "  ";
				}
				cout << "\n";
			}
			*/
		}
		printf("%lld\n", Ans);
	}

	return 0;
}

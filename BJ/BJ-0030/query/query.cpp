#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const int MX = 5e4 + 7;
const ll INF = 1e18 + 7;
ll sum[MX],a[MX],b[MX];
int AL[MX],AR[MX];
vector<int > add[MX],del[MX];
ll ans[MX][605],cur[MX];
int ql[MX],qr[MX];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;cin >> n;
	for(int i = 1;i <= n;i++)cin >> a[i];
	for(int i = 1;i <= n;i++)sum[i] = sum[i - 1] + a[i];
	int q;cin >> q;
	if(n > 30000 || q == 1){
		for(int Case = 1;Case <= q;Case++){
			int L,R;
			cin >> L >> R;
			for(int i = L;i <= n;i++){
				int pr = i - L + 1,pl = max(1,i - R + 1);
				for(int j = pl;j <= pr;j++){
					add[j].push_back(sum[i] - sum[j - 1]);
					del[i].push_back(sum[i] - sum[j - 1]);
				}
			}
			multiset<ll > s;
			ull tans = 0;
			for(int i = 1;i <= n;i++){
				for(auto it : add[i])s.insert(it);
				tans = tans ^ ((ull)(i) * (ull)(*(--s.end())));
				for(auto it : del[i])s.erase(s.find(it));
			}
			for(int i = 1;i <= n;i++){add[i].clear();del[i].clear();}
			cout << tans << '\n';
		}
	}else{
		for(int i = 1;i <= q;i++)
			for(int j = 1;j <= n;j++)ans[j][i] = -INF;
		for(int i = 1;i <= q;i++)cin >> ql[i] >> qr[i];
		for(int len = 1;len <= n;len++){
			deque<int > Q;
			for(int i = 1;i < len;i++){cur[i] = sum[len];for(int j = 1;j <= q;j++)if(ql[j] <= len && len <= qr[j])ans[i][j] = max(ans[i][j],cur[i]);}
			for(int i = len;i <= n;i++){
				while(!Q.empty() && sum[Q.front() - 1] > sum[i - len])Q.pop_front();
				//while(!Q.empty() && i - Q.back() + 1 > len)Q.pop_back();
				Q.push_front(i - len + 1);
				//for(auto it : Q)
				cur[i] = sum[i] - sum[Q.back() - 1];
				//cerr << "cur = " << i << " q.back = " << Q.back() << '\n';
				for(int j = 1;j <= q;j++)if(ql[j] <= len && len <= qr[j])ans[i][j] = max(ans[i][j],cur[i]);
			}
			//for(int i = 1;i <= n;i++)cerr << cur[i] << ' ';
			//cerr << '\n';
		}
		ull tans = 0;
		//cerr << "q = " << q << '\n';
		for(int i = 1;i <= q;i++){
			tans = 0;
			for(int j = 1;j <= n;j++){
				tans = tans ^ ((ull)(j) * (ull)(ans[j][i]));
			}
			cout << tans << '\n';
		}
		
	}
}
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
typedef unsigned long long ull;
const int N = 5e4 + 5;
int n,qwq,a[N],ans[N],sum[N],l[N],r[N],ans2[35][N];
deque<pair<int,int>> q;
void update(int x,int *ans){
	while(!q.empty())q.pop_back();
	for(int i = 1;i <= n;i++){
		if(i + x - 1 <= n){
			int val = sum[i + x - 1] - sum[i - 1];
			while(q.size() && q.back().second < val)q.pop_back();
			q.push_back({i + x - 1,val});
		}
		while(q.size() && q.front().first < i)q.pop_front();
		if(q.size())ans[i] = max(ans[i],q.front().second);
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++)cin >> sum[i],sum[i] += sum[i - 1];
	cin >> qwq;
	bool flag2 = false;
	for(int _ = 1;_ <= qwq;_++){
		cin >> l[_] >> r[_];
	}
	if(*max_element(r + 1,r + qwq + 1) <= 32){
		for(int i = 1;i <= 32;i++){
			for(int j = 1;j <= n;j++)ans2[i][j] = -1e18;
		}
		flag2 = true;
		for(int i = 1;i <= 32;i++)update(i,ans2[i]);
	}
	for(int _ = 1;_ <= qwq;_++){
		for(int i = 1;i <= n;i++)ans[i] = -1e18;
		if(flag2){
			for(int j = l[_];j <= r[_];j++){
				for(int i = 1;i <= n;i++)ans[i] = max(ans[i],ans2[j][i]);
			}
		}else{
			for(int i = l[_];i <= r[_];i++)update(i,ans);
		}
		ull anss = 0;
		for(int i = 1;i <= n;i++)anss ^= (ull(i) * ans[i]);
		cout << anss << endl;
	}
}

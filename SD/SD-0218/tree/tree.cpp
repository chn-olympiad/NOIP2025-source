#include<bits/stdc++.h>
#define int long long
const int N = 8e3+5;
using namespace std;
int t,n,m,p[N],f[N],ans,sum,cnt;
vector<int > edge[N];
vector<int > zi[N];

void dfs1(int x,int fa){
	zi[x].push_back(p[x]);
	for(int i = 0;i<edge[x].size();i++){
		int y = edge[x][i];
		if(y==fa)continue;
		dfs1(y,x);
		for(auto j : zi[y])zi[x].push_back(j);
	}
//	for(int i = 1;i<=n;i++){
//		for(auto j : zi[i]){
//			cout << j << " ";
//		}
//		cout << "\n";
//	}
	sort(zi[x].begin(),zi[x].end());
//	if(zi[x][0]!=0)return;
//	int now = 0;
//	cout << "aaa\n";
	
//	for(auto i : zi[x]){
//		if(i>now){
//			sum += now;
//			break;
//		}
//		else if(now==i)now++;
//	}
}

void fuzhi(int x){
	if(x==n+1){
		sum = 0;
		dfs1(1,0);
		for(int i = 1;i<=n;i++){
			int now = 0;
			bool flag = 0;
			for(auto j : zi[i]){
				if(j>now){
					sum += now;
					flag = 1;
					break;
				}
				if(j==now)now++;
			}
			if(!flag)sum += now;
		}
		for(int i = 1;i<=n;i++)zi[i].clear();
//		for(int i = 1;i<=n;i++)cout << p[i] << " ";
//		cout << "\n";
		ans = max(ans,sum);
		return;
	}
	for(int i = 0;i<n;i++){
		p[x] = i;
		fuzhi(x+1);
		p[x] = 0;
	} 
}

void fuzhi2(int x){
	if(cnt>=5e6)return;
	if(x==n+1){
		++cnt;
		sum = 0;
		dfs1(1,0);
		for(int i = 1;i<=n;i++){
			int now = 0;
			bool flag = 0;
			for(auto j : zi[i]){
				if(j>now){
					sum += now;
					flag = 1;
					break;
				}
				if(j==now)now++;
			}
			if(!flag)sum += now;
		}
		for(int i = 1;i<=n;i++)zi[i].clear();
//		for(int i = 1;i<=n;i++)cout << p[i] << " ";
//		cout << "\n";
		ans = max(ans,sum);
		return;
	}
	for(int i = 0;i<n;i++){
		++cnt;
		if(cnt >= 5e6)return;
		p[x] = i;
		fuzhi2(x+1);
		p[x] = 0;
	} 
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i = 2;i<=n;i++){
			cin >> f[i];
			edge[f[i]].push_back(i);
			edge[i].push_back(f[i]);
		}
		if(n<=7){
			fuzhi(1);
			cout << ans << "\n";
		}else {
			cnt = 0;
			fuzhi2(1);
			cout << ans << "\n";
		}
		for(int i = 1;i<=n;i++)edge[i].clear();
	}
}


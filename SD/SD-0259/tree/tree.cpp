#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
int n,m;
int p[8005];
int num[8005];
struct node{
	int to,next;
}e[20005];
int cnt;
int head[20005];
int ans,res;
vector<int> flag[15];
vector<int> son[8005];
int tot[15];
int pick[8005];
void add(int u,int v){
	e[++ cnt].to = v;
	e[cnt].next = head[u];
	head[u] = cnt;
}
void check(int u,int fa){
	flag[u].push_back(num[u]);
	for(int i=head[u];i;i=e[i].next){
		int v = e[i].to;
		if(v == fa) continue;
		check(v,u);
		for(int p : flag[v]) flag[u].push_back(p);
	}
	memset(tot,0,sizeof(tot));
	for(int p : flag[u]) tot[p] ++;
	for(int i=0;i<=n;i++){
		if(tot[i]) continue;
		res += i;
		break;
	}
}
void dfs(int now,int tot){
	if(now == tot){
		memset(flag,0,sizeof(flag));
		res = 0;
		check(1,0);
		ans = max(ans,res);
		return ;
	}
	for(int i=0;i<=tot;i++){
		num[now + 1] = i;
		dfs(now + 1,tot);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> t;
	while(t --){
		cnt = 0;
		memset(head,0,sizeof(head));
		for(int i=1;i<=n;i++){
			son[i].clear();
		}
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >> p[i];
			add(p[i],i);
			add(i,p[i]);
			son[p[i]].push_back(i);
		}
		if(m == 2){
			res = 0;
			memset(pick,0,sizeof(pick));
			for(int i=2;i<=n;i++){
				if(!son[i].size() && p[i] != 1){
					res += (pick[p[i]] == 0);
					pick[p[i]] ++;
					//if(pick[p[i]] == 1) cout << i << '\n';
				}
			}
			int maxn = 0;
			for(int i=2;i<=n;i++){
				if(p[i] == 1){
					if(!son[i].size()){
						res += 1;
						maxn = max(maxn,0ll);
					}else{
						res += (son[i].size() + 1);
						//cout << i << " " << son[i].size() << "\n";
						maxn = max(maxn,(int)son[i].size() + 1);
					}
				} 
			}
			res += (maxn + 1);
			cout << res << "\n";
		}else if(n <= 7){
			ans = 0;
			dfs(0,n - 1);
			cout << ans << "\n";
		}
	}
	//cerr << ; 
	return 0;
} 

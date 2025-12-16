#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int> g[N];
int timer=0;
int in_time[N];
int out_time[N];
void dfs(int now){
	timer++;
	in_time[now]=timer;
	for(int nxt:g[now]){
		dfs(nxt);
	}
	timer++;
	out_time[now]=timer;
}
bool isson(int a,int b){
	if(in_time[a]<in_time[b] and out_time[b]<out_time[a]){
		return true;
	}
	return false;
}
int n,m;
int v[N];
int ans=0;
int cnt=0;
void solve(int now){
	if(now==n+1){
		cnt++;
		int tot=0;
		for(int i=1;i<=n;i++){
			set<int> s;
			for(int j=1;j<=n;j++){
				if(isson(i,j) or i==j){
					s.insert(v[j]);
				}
			}
			for(int j=0;j<=n+1;j++){
				if(s.count(j)==0){
					tot+=j;
					break;
				}
			}
		}
		ans=max(ans,tot);
		return ;
	}
	for(int i=0;i<=n;i++){
		v[now]=i;
		solve(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		
		ans=0;
		cnt=0;
		for(int i=2;i<=n;i++){
			in_time[i]=0;
			out_time[i]=0;
			int p;
			cin>>p;
			g[p].push_back(i);
		}
		dfs(1);
		solve(1);
		cout<<ans<<"\n";
		cout<<"cnt:"<<cnt<<"\n";
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
	}
}

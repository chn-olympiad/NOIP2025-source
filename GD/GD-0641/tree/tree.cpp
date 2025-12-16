#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
int t;
int n,m,p[N],num[N],ans;
vector<int> g[N];
void dfs(int pos);
void solve(){
	for(int i=1;i<=n;i++){
		g[i].clear();
//		g[i].reserve(7);
	}
	for(int i=2;i<=n;i++){
		g[p[i]].push_back(i);
	}
	memset(num,0,sizeof(num));
	ans=0;
	dfs(1);
}
void dfs(int pos){
	vector<int>c;
	for(int i:g[pos]){
		dfs(i);
		c.push_back(num[i]);
	}
	sort(c.begin(),c.end());
	int cnt=0,cur=-1,cel=0;
	for(int i:c){
		if(i==cur) cnt++;
		cur=i;
	}
	num[pos]=cur+cnt+1;
	ans-=cnt;
	ans+=num[pos]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		if(m==1){
			cout<<n<<endl;
			continue;
		}
		solve();
		cout<<ans<<endl;
	}
	return 0;
} 

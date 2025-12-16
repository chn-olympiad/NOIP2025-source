#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int T;
int s[N];
int d[N],vis[N];
int zishu[N];
int fa[N],ji;
vector<int> e[N];
queue<int> q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		ll ans=0;
		memset(e,0,sizeof(e));
		for(int i=1;i<=n;i++){
			vis[i]=0;
			zishu[i]=0;
			d[i]=0;
			s[i]=0;
			fa[i]=0;
		}
		ji=0;
		while(q.size()!=0){
			q.pop();
		}
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[i].push_back(x);
			d[i]=d[x]+1;
			s[x]++;
		}
		int maxn=0;
		for(int i=1;i<=n;i++){
			maxn=max(maxn,d[i]);
		}
		for(int i=1;i<=n;i++){
			if(s[i]==0){
				vis[i]=1;
				q.push(i);
			}
		}
		for(int i=1;i<=n;i++){
			if(vis[i]==1){
				int x=e[i][0];
				fa[++ji]=x;
			}
		}
		sort(fa+1,fa+ji+1);
		for(int i=1;i<=ji;i++){
			if(fa[i]!=fa[i-1]){
				ans++;
			}
		}
		while(q.size()!=0){
			int x=q.front();
			zishu[x]++;
			q.pop();
			if(x==1) break;
			int y=e[x][0];
			if(d[x]==maxn){
				zishu[y]++;
			}else{
				zishu[y]=max(zishu[y],zishu[x]);
			}
			s[y]--;
			if(s[y]==0){
				q.push(y);
			}
		}
		for(int i=1;i<=n;i++){
			if(vis[i]==1) continue;
			ans+=zishu[i];
		}
		cout<<ans<<'\n';
	}
	return 0;
}

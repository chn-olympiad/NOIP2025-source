#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int t,n,m,p[maxn],a[maxn],ans=0,k[15],cnt,tot;
queue<int>q;
vector<int>to[maxn];
void dfs(int x){
	if(x>=n+1){
		tot=0;
		for(int i=1;i<=n;i++){
			cnt=0;
			while(q.size())q.pop();
			q.push(i);
			k[cnt++]=a[i];
			while(q.size()){
				int y=q.front();
				q.pop();
				for(int j=0;j<to[y].size();j++){
					q.push(to[y][j]);
					k[cnt++]=a[to[y][j]];
				}
			}
			int now=0;
			sort(k,k+cnt);
			for(int j=0;j<cnt;j++){
				if(k[j]==now)
					now++;
				else break;
			}
			tot+=now;
		}
		ans=max(ans,tot);
	}else{
		for(int i=0;i<n;i++){
			a[x]=i;
			dfs(x+1);
		}	
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)to[i].clear();
		for(int i=2;i<=n;i++)
			cin>>p[i],to[p[i]].push_back(i);
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}

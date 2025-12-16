#include<bits/stdc++.h>
using namespace std;

const int N=8e3+10;
vector<int> v[N];
struct node{
	int z,s;
	int maxx;
}b[N];
int T;
int n,m;
int t;
long long ans=0;
long long cz;
bool vis[N];
void dfs(int x,int fa){
	for(int i=0;i<v[x].size();i++){
		dfs(v[x][i],x);
	}
	if(vis[x]) return;
	vis[x]=1;
	//cout<<x<<" "<<fa<<"\n";
	if(v[x].size()==0){
		b[fa].s+=1;
		ans+=1;
		b[fa].maxx=max(b[fa].maxx,1);
		b[x].z=0;
		b[x].s=1;
		return;
	}
	//cout<<x<<" "<<fa<<"\n";
	b[fa].maxx=max(b[fa].maxx,b[x].s+1);
	b[fa].s+=b[x].s+1;
	//cout<<b[x].s<<" "<<b[fa].s<<"-------------\n";
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>T;
	
	while(T--){
		cin>>n>>m;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			v[p].push_back(i);
		}
		for(int i=1;i<=n;i++){
			b[i].s=0;
			b[i].z=0;
			b[i].maxx=0;
		}
		ans=0;
		cz=0;
		dfs(1,0);
		for(int i=1;i<=n;i++){
			//cout<<b[i].maxx<<" "<<b[i].s<<"\n";
			if(b[i].maxx==0) continue;
			if(b[i].maxx!=1){
				ans+=b[i].maxx+1;
			}
			else ans+=2;
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}

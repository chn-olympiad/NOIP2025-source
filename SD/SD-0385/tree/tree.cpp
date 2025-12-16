#include<bits/stdc++.h>
#define IXcape cout<<endl;return 0
#define Venti cout<<"\nVenti\n";
#define int long long
using namespace std;
const int V=8010;
queue<int>q;
int t,n,m,ans;
int p[V],sz[V],val[V];
bool leaf[V],in[V];

inline
void clearx(void){
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;i++)
		leaf[i]=1,sz[i]=1,val[i]=0,in[i]=0;
	ans=0;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		clearx();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			leaf[p[i]]=0;
		}
		for(int i=1;i<=n;i++){
			if(leaf[i]==1){
				q.push(i);
				in[i]=1;
			}
		}
		while(!q.empty()){
			int u=q.front();
			q.pop();
			if(u==1) continue;
			int fa=p[u];
			sz[fa]+=sz[u];
			if(in[fa]==0){
				in[fa]=1;
				q.push(fa);
			}
			if(leaf[u]==1){
				val[u]=sz[fa]-2;
				val[fa]=max(val[fa],val[u]+1);
				if(val[u]==0){
					ans++;
				}
			}else{
				val[fa]=max(val[fa],val[u]+1);
			}
		}
		
		memset(in,0,sizeof in);
		for(int i=1;i<=n;i++){
			if(leaf[i]==1){
				q.push(i);
				in[i]=1;
			}
		}
		while(!q.empty()){
			int u=q.front();
			q.pop();
			if(u==1) continue;
			int fa=p[u];
			if(in[fa]==0){
				in[fa]=1;
				q.push(fa);
			}
			val[fa]=max(val[fa],val[u]+1);
		}
		
		for(int i=1;i<=n;i++){
			if(leaf[i]==0){
				ans+=val[i]+1; 
			}
		}
		cout<<ans<<'\n'; 
	}
	IXcape;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/


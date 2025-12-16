#include<bits/stdc++.h>
using namespace std;
int t,n,m,cnt,fa[10000],nxt[10000],lj[10000],head[10000],z[10000],ans,ez[1000][1000],cntt[1000];
void add(int x,int y){
	lj[++cnt]=y;
	nxt[cnt]=head[x];
	head[x]=cnt;
}
void dfs(int x){
	/*if(head[x]==0){
		z[x]=z[fa[x]];
		z[fa[x]]++;
		if(z[x]==0)ans++;
	}
	for(int i=head[x];i;i=nxt[i]){
		int y=lj[i];
		dfs(y);
	}
	*/
	if(cntt[x]==0){
		//cout<<x<<" "<<fa[x]<<" "<<z[fa[x]]<<"    ";
		z[x]=z[fa[x]];
		z[fa[x]]++;
		if(z[x]==0)ans++;
		return;
	}
	int aans=0;
	for(int i=1;i<=cntt[x];i++){
		//cout<<x<<" "<<ez[x][i]<<endl;
		dfs(ez[x][i]);
		//if(x==1)cout<<ez[x][i]<<" "<<z[ez[x][cntt[x]]]<<"    ";
		aans=max(aans,z[ez[x][i]]);
		
	}
	z[x]=aans+1;
	ans+=z[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(z,0,sizeof(z));
		memset(cntt,0,sizeof(cntt));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			//add(fa[i],i);
			ez[fa[i]][++cntt[fa[i]]]=i;
			//cout<<fa[i]<<" "<<cntt[fa[i]]<<"   ";
		}
		dfs(1);
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}

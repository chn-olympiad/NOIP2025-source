#include <bits/stdc++.h>
using namespace std;
int n,i,j,m,x,mi=1e9+7,ans,t,v,cnt[10005],de[10005],p[10005],l,r,k;
vector <int> a[10005];
void dfs(int x,int d){
	de[x]=d;
	for(int i=0;i<a[x].size();i++){
		dfs(a[x][i],d+1);
		cnt[x]+=cnt[a[x][i]];
	}
	cnt[x]++;
	if(de[x]>=cnt[x]){
		p[x]=-1;
		return ;
	}
	int mx=-1;
	for(int i=0;i<a[x].size();i++){
		mx=max(mx,p[a[x][i]]);
	}
	
	int k=mx;
	if(mx==-1){
		ans++;
	}
	for(int i=0;i<a[x].size();i++){
		if(p[a[x][i]]==-1){
			//ans-=cnt[a[x][i]];
			k+=cnt[a[x][i]];
		} 
	}
	p[x]=k+1;
	ans+=p[x]+1;
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(v=1;v<=t;v++){
		ans=0;
		cin>>n>>m;
		for(i=2;i<=n;i++){
			cin>>x;
			a[x].push_back(i);
		}
		//ans=n;
		dfs(1,0);
		cout<<ans<<endl;
		for(i=1;i<=n;i++){
			//cout<<p[i]<<' ';
			cnt[i]=0;
			de[i]=0;
			p[i]=0;
			a[i].clear();
		}
	}
	return 0;
} 

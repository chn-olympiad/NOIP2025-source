#include<bits/stdc++.h>
using namespace std;
int f[800001],bi[800001],need[800001],d[800001],max1;
vector<int>p[800001];
//bool cmp(int a,int b){
//	return bi[a]>bi[b];
//}
long long ans;
void dfs(int w,int fa){
	bi[w]=1;
	d[w]=fa;
	max1=max(max1,d[w]);
	for(int i=0;i<p[w].size();i++){
		dfs(p[w][i],fa+1);
		bi[w]+=bi[p[w][i]];
	}
	for(int i=0;i<p[w].size();i++){
		for(int j=i+1;j<p[w].size();j++){
			if(bi[p[w][i]]<bi[p[w][j]])swap(p[w][j],p[w][i]);
		}
	}
	return ;
}
void dfs1(int w,int fa){
	if(p[w].size()==0){
		if(need[fa]==0||d[fa]<=1){
			ans++;
			need[fa]++;
//			cout<<ans<<' '<<w<<' '<<need[fa]<<endl;
			return ;
		}else{
			need[fa]++;
//			cout<<ans<<' '<<w<<' '<<need[fa]<<endl;
			return;
		}
	}
	for(int i=0;i<p[w].size();i++){
		dfs1(p[w][i],w);
	}
	if(d[w]==max1-1)need[w]++;
	ans+=need[w];
//	cout<<ans<<' '<<w<<' '<<need[w]<<endl;
	need[fa]=max(need[fa],need[w]+1);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int m,n;
		cin>>n>>m;
		memset(d,0,sizeof(d));
		memset(p,0,sizeof(p));
		for(int i=2;i<=n;i++){
			cin>>f[i];
			p[f[i]].push_back(i);
		}
		ans=0;
		dfs(1,1);
		dfs1(1,1);
		cout<<ans;
	}
}

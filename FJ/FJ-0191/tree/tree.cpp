#include<bits/stdc++.h>
using namespace std;
//bool st;
int t,n,m,b;
int size[8003];

//bool ov;
/*void sea(int now,int deep){
	size[now]=1;
	for(int i=0;i<son[now].size();i++){
		int nex=son[now][i];
		sea(nex);
		size[now]+=size[nex];
	}
	if(deep==m)return;
	if(deep==m-1)a[now][size[now]-1]=size[now]+1;

}*/
vector<int>son[8005];
void dfs(int now) {
	size[now]=1;
	for(int i=0; i<son[now].size(); i++) {
		int nex=son[now][i];
		dfs(nex);
		size[now]+=size[nex];
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		cin>>n>>m;

		memset(size,0,sizeof(size));
		for(int i=1;i<=8000;i++)son[i].clear();
		for(int i=2; i<=n; i++) {
			cin>>b;
			son[b].push_back(i);
		}
		if(m==2) {
			dfs(1);
			int ans=0,Max=0;
			for(int i=0; i<son[1].size(); i++) {
				int nex=son[1][i];
				if(size[nex]!=1){
					Max=max(Max,size[nex]+1);
					ans+=size[nex]+1;
				}else ans++;
			}
			ans+=Max;
			cout<<ans<<"\n"; 
		}else cout<<2*n-1<<"\n";
	}
	//sea(1,1);
	//cout<<(&st-&ov)/1024/1024;
	return 0;
}

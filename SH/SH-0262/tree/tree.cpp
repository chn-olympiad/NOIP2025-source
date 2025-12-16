#include <bits/stdc++.h>
using namespace std;

int siz[8080],h[8080],a[8080];
int num,n,m,x,T;
vector<int> g[8080];

bool cmp(int m,int n){
	return siz[m]>siz[n];
}

int dfs(int idx){
	siz[idx]=1;
	for (int x:g[idx]){
		h[x]=h[idx]+1;
		siz[idx]+=dfs(x);
	}
	return siz[idx];
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++){
			g[i].clear();
		}
		memset(h,0,sizeof(h));
		memset(siz,0,sizeof(siz));
		memset(a,0,sizeof(a));
		num=0;
		for (int i=2;i<=n;i++){
			cin>>x;
			g[x].push_back(i);
		}
		
		h[1]=0;
		dfs(1);
		for (int i=1;i<=n;i++){
			sort(g[i].begin(),g[i].end(),cmp);
		}
	
//		search(1);
		
		for (int i=n;i>=1;i--){
			if (siz[i]>h[i]){
				num=0;
			//	dl(i);
			}
		}
	}
	
	
}

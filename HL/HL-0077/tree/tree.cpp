#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,g[N][N],v[N],p[N],mx[N];
bool fl[N],tf[N];
int f(int x){
	int ans=0;
	for(int i=0;i<v[x];i++){
		ans+=f(g[x][i]);
		if(tf[x]==true) mx[x]=max(mx[x],mx[g[x][i]]);
	}
	if(v[x]==0&&fl[p[x]]==false){
		fl[p[x]]=true;
		mx[p[x]]=v[p[x]];
		return 1;
	}
	if(v[x]==0){
		return 0;
	}
	if(tf[x]==false){
		tf[p[x]]=true;
		return ans+mx[x]+1;
	}
	tf[p[x]]=true;
	mx[x]++;
	return ans+mx[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		for(int i=0;i<=n;i++){
			v[i]=0;
			fl[i]=false;
			tf[i]=false;
			p[i]=0;
			mx[i]=0;
			for(int j=0;j<=n;j++){
				g[i][j]=0;
			}
		}//reset
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int k;
			cin>>k;
			g[k][v[k]]=i;
			p[i]=k;
			v[k]++;
		}	
		cout<<f(1)<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/
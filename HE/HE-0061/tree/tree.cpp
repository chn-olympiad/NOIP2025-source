#include<bits/stdc++.h>
using namespace std;
int he[8005],cnt=1;
struct node{
	int net,to;
}a[16005];
inline void add(int u,int v){
	a[cnt].net=he[u];
	a[cnt].to=v;
	he[u]=cnt++;
}
int s[8005];
int k[8005];
int t,n,m;
int fa[8005];
int ans;
void bl(int u,int fat){
	s[u]=1;
	for(int i=he[u];i!=-1;i=a[i].net){
		if(a[i].to==fat)continue;
		bl(a[i].to,u);
		s[u]+=s[a[i].to];
	}
}
void sl(int u,int fat){
	k[u]+=k[fat];
	k[u]+=s[u];
	ans=max(ans,k[u]);
	for(int i=he[u];i!=-1;i=a[i].net){
		if(a[i].to==fat)continue;
		sl(a[i].to,u);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>t;
	while(t--){
		ans=0;
		memset(k,0,sizeof(k));
		memset(he,-1,sizeof(he));
		cnt=1;
		cin>>n>>m;
		fa[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(i,fa[i]);
			add(fa[i],i);
		}
		bl(1,0);
		sl(1,0);
		cout<<"\n"<<ans<<"\n";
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

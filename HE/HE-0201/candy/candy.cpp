#include<bits/stdc++.h>
using namespace std;
int n,ans;
long long m;
map<long long,int>f;
bool vis[1000010];
struct node{
	long long x=0,y=0,tot=0;
	int id=1;
}a[1000010];
bool f1=true;
void dfs(int z,int anss){
	if(z>m){
		ans=max(ans,anss-1);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=true;
			dfs(z+a[i].x,anss+1);
			vis[i]=false;
		}
		else{
			vis[i]=false;
			dfs(z+a[i].y,anss+1);
			vis[i]=true;
		}
	}
}
//bool cmp(node x,node y){
//	return x.tot<y.tot;
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
//		a[i].tot=a[i].x+a[i].y;
		if(a[i].x!=a[i].y){
			f1=false;
		}
	}
	if(f1){
		for(int i=1;i<=n;i++){
			for(int j=a[i].x;j<=m;j++){
				f[j]=max(f[j],f[j-a[i].x]+1);
			}
		}
		cout<<f[m];
	}
	else{
//		sort(a+1,a+n+1,cmp);
		dfs(0,0);
		cout<<ans;
	}
	return 0;
}

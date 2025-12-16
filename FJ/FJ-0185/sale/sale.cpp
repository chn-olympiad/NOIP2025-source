#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,ans,f[5005][5005];
bool flag;
struct node{
	int x,y,name;
	double z;
}a[5005],b[5005];
bool cmp(node t1,node t2){
	if(t1.z!=t2.z) return t1.z>t2.z;
	else if(t1.x!=t2.x) return t1.x>t2.x;
	else return t1.name<t2.name;
}
void dfs(int x){
	if(x>n){
		int less=m,temp=0,maxx=0;
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++) f[i][j]=f[i-1][j];
			for(int j=a[i].y;j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j-a[i].y]+a[i].x);
		}
		for(int i=0;i<=m;i++) maxx=max(maxx,f[n][i]);
		for(int i=1;i<=n;i++){
			b[i]=a[i];
			b[i].z=(b[i].x*1.0)/(b[i].y*1.0);
		}
		sort(b+1,b+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(less>=b[i].y){
				less-=b[i].y;
				temp+=b[i].x;
			}
		}
		if(temp==maxx) ans++; 
		return;
	}
	a[x].y=1;
	dfs(x+1);
	a[x].y=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].name=i;
		}
		for(int i=1;i<n;i++){
			if(a[i].x!=a[i+1].x) flag=1;
		}
		if(!flag){
			ans=1;
			for(int i=1;i<=n;i++) ans*=2;
		}
		if(flag) dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod= 998244353;
int C,T;
int a[N];
int w[N];
int n,m;
int ans;
struct node{
	int val,id;
} c[N];
bool cmp(node x,node y){
	return x.val>y.val;
}
int f[N];
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			c[i].id=i;
			if(w[i]==1){
				c[i].val=a[i]*2;
			}
			else	c[i].val=a[i];
		}
		sort(c+1,c+n+1,cmp);
		int sum=0;
		int mm=m; 
		for(int i=1;i<=n;i++){
			int id=c[i].id;
			int ww=w[id];
			if(mm>=ww){
				mm-=ww;
				sum+=a[id];
			}
		}
		for(int j=0;j<=m;j++)	f[j]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		if(sum==f[m]){
			ans++;
			ans%=mod;
		}
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1); 
		cout<<ans<<endl;
	}
	return 0;
}

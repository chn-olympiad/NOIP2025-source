#include<bits/stdc++.h>
using namespace std;
#define int long long
#define dbg puts("-----------xixifu------------")
const int N=15;
int C,T,n,m;
int ma,ans;
int a[N],w[N],f[N];
struct node{
	int id;
	double val;
}c[N];
bool cmp(node x,node y){
	if(x.val==y.val){
		return a[x.id]>a[y.id];
	}
	return x.val>y.val;
}
int cmax(){
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[c[i].id];j--){
			f[j]=max(f[j],f[j-w[c[i].id]]+a[c[i].id]);
		}
	}
	return f[m];
}
bool check(){
	int tot=m,res=0,ma=0;
	//cout<<n<<" ";
	for(int i=1;i<=n;i++){
		c[i].id=i;
		c[i].val=a[i]/w[i];
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n&&tot>0;i++){
		if(tot>=w[c[i].id]){
			tot-=w[c[i].id];
			res+=a[c[i].id];
		}
	}
	return (cmax()<=res);
}
void dfs(int step){
	if(step>n){
		ans+=check();
		return;
	}
	//dbg;
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
}
void solve(){
	ma=0,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
20pts
*/

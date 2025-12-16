#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=2e5+5,INF=1e9,mod=998244353;
int c,t,n,m,a[N],w[N],f[N],ans;
struct node{
	int r,g,id;
	double dat;
}d[N];
bool cmp(node x,node y){
	if(x.dat!=y.dat){
		return x.dat>y.dat;
	}else{
		return x.g!=y.g?x.g>y.g:x.id<y.id;
	}
}
int rs_choose(){
	int ret=0,lst=m;
	for(int i=1;i<=n;i++){
		if(lst>=d[i].r){
			ret+=d[i].g,lst-=d[i].r;
		}
	}
	return ret;
}
int bst_choose(){
	for(int i=1;i<=m;i++){
		f[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d[i].r;j--){
			f[j]=max(f[j],f[j-d[i].r]+d[i].g);
		}
	}
	return f[m];
}
void dfs(int xth){
	if(xth==n+1){
		for(int i=1;i<=n;i++){
			d[i]={w[i],a[i],i,a[i]*1.0/w[i]};
		}
		sort(d+1,d+n+1,cmp);
		if(rs_choose()==bst_choose()){
			ans++;
		}
//		cout<<rs_choose()<<" "<<bst_choose()<<"\n";
		return;
	}
	w[xth]=1;
	dfs(xth+1);
	w[xth]=2;
	dfs(xth+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
//pjsk is good
//I love ena and minori

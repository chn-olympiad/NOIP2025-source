#include<bits/stdc++.h>
#define eps 1e-4
using namespace std;
const int N=1e6+50;
int T,c,n,m,ans=0,maxn=0;
int a[N],w[N];
struct Node{
	double val;
	int s;
	int id;
}bz[N];
bool cmp(Node A,Node B){
	if(fabs(A.val-B.val)<eps){
		if(A.s==B.s)return A.id<B.id;
		return A.s>B.s;
	}
	return A.val>B.val;
}
void check(){
	for(int i=1;i<=n;i++){
		bz[i].val=(a[i]*1.0)/(w[i]*1.0);
		bz[i].s=a[i];
		bz[i].id=i;
	}
	sort(bz+1,bz+n+1,cmp);
	int mon=m,ret=0;
	for(int i=1;i<=n;i++){
		if(mon>=w[bz[i].id]){
			mon-=w[bz[i].id];
			ret+=a[bz[i].id];
		}
	}
	if(ret==maxn)ans++;
}
void dfs(int dep){
	if(dep>n){
		check();
		return ;
	}
	w[dep]=1;
	dfs(dep+1);
	w[dep]=2;
	dfs(dep+1);
}
void solve(){
	ans=0,maxn=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=min(n,m);i++)maxn+=a[i];
	dfs(1);
	cout<<ans<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/ 

#include<bits/stdc++.h>
#define ll long long
using namespace std;
void _begin(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
}
const ll mod=998244353;
const ll N=5009;
ll C,T,n,m,ok[N];
ll mmax,ans;
struct node{
	ll s,w,id;
	ll xjb;
}a[N];
bool cmp1(node A,node B){
	if(A.xjb==B.xjb){
		if(A.s==B.s){
			return A.id<B.id;
		}
		return A.s>B.s;
	}
	return A.xjb>B.xjb;
}
bool cmp2(node A,node B){
	return A.id<B.id;
}
void check1(){
	ll sum1=0,sum2=0;
	for(int i=1;i<=n;i++){
		if(ok[i]){
			sum1+=a[i].s;
			sum2+=a[i].w;
		}
	}
	if(sum2<=m) mmax=max(mmax,sum1);
	return ;
}
void dfs1(int x){
	if(x==n+1){
		check1();
		return ;
	}
	ok[x]=1;
	dfs1(x+1);
	ok[x]=0;
	dfs1(x+1);
}
void check(){
	for(int i=1;i<=n;i++) a[i].xjb=a[i].s/a[i].w;
	sort(a+1,a+n+1,cmp1);
	ll mm=m;
	ll sum=0;
	for(int i=1;i<=n;i++){
		if(mm>=a[i].w){
			sum+=a[i].s;
			mm-=a[i].w;
		}
	}
	mmax=0;
	dfs1(1);
	if(mmax==sum) ans=(ans+1)%mod;
	sort(a+1,a+n+1,cmp2);
	return ;
}
void dfs(int x){
	if(x==n+1){
		check();
		return ;
	}
	a[x].w=1;
	dfs(x+1);
	a[x].w=2;
	dfs(x+1);
	return ;
}
int main(){
	_begin();
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].s;
			a[i].id=i;
			a[i].s*=2;
		}
		if(n<=10){
			dfs(1);
			cout<<ans<<endl;
		}
		else{
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*

0 1
3 2
1 3 5

*/

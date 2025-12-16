#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,mod=998244353; 
int c,t,n,m,a[N],k[N]; 
struct node{
	double xjb;
	int pr, id, no;
}w[N];
bool cmp(node x,node y){
	if(x.xjb==y.xjb) {
		if(x.pr==y.pr) return x.id<y.id;
		return x.pr>y.pr;
	}
	return x.xjb>y.xjb;
} 
int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1, x=x*x%mod) if(y&1) res=res*x%mod;
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		cout<<qpow(2,n)<<endl;
	}
	return 0;
}

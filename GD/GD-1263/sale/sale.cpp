#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
const int N=5e4+5;
const int MOD=998244353;
int c,t,n,m;
int a[N];
long long qpow(long long x,int y){
	long long res=1;
	while(y){
		if(y&1) res=res*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return res;
}
struct Node{
	int id,va;
	float w;
};
bool cmp(Node x,Node y){
	if(x.w==y.w){
		if(x.va==y.va) return x.id<y.id;
		return x.va>y.va;
	}
	return x.w>y.w;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<qpow(2,n)<<'\n';
	}
	return 0;
}


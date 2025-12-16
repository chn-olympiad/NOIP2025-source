//不符情况为a1>a2/2>a3且a1+a3<a2 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
const int mod=998244353;
int c,T,n,m;
struct node{
	int a,id;
}candy[N];
bool cmp(node x,node y){
	if(x.a!=y.a) return x.a<y.a;
	return x.id<y.id;
}
int qmode(int base,int k){
	if(k==0) return 1;
	if(k==1) return base;
	int sum=qmode(base,k/2);
	return k%2?((sum*base+mod)%mod*sum+mod)%mod:(sum*sum+mod)%mod;
}
void solve1(int n,int m){//m=2*n-1 除非全是2，否则全能选
	cout<<(qmode(2,n)+mod)%mod<<'\n';
	return;
}
void solve2(int n,int m){//m=2
	sort(candy+1,candy+n+1,cmp);
	int one=candy[1].a,two=candy[2].a,three=candy[3].a;
	int ans=(qmode(2,n)+mod)%mod;
	if(one>two/2.0&&two/2.0>three&&two>one+three){
		ans=(ans+mod-qmode(2,n-3))%mod;
	}
	if(two>one/2.0&&one/2.0>three&&one>two+three){
		ans=(ans+mod-qmode(2,n-3))%mod;
	}
	cout<<ans<<'\n';
	return;
}
void solve3(int n,int m){//a全相等 
	cout<<(qmode(2,n)+mod)%mod<<'\n';
	return;
}
void solve4(int n,int m){//值全大于5e8 
	cout<<(qmode(2,n)+mod)%mod<<'\n';
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool f=0,ff=0;
		for(int i=1;i<=n;i++){
			cin>>candy[i].a;
			candy[i].id=i;
			if(i!=1&&candy[i].a!=candy[i-1].a) f=1;
			if(candy[i].a<=500000000) ff=1;
		}
		if(n==1||n==2){
			cout<<2<<"\n";
			continue;
		}
		if(m>=2*n-1){
			solve1(n,m);
			continue;
		}
		if(m==2){
			solve2(n,m);
			continue;
		}
		if(!f){
			solve3(n,m);
			continue;
		}
		if(!ff){
			solve4(n,m);
			continue;
		}
	}
	
	return 0;
}

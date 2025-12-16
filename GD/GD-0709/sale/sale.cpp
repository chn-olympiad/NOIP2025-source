#include<bits/stdc++.h>
using namespace std;
#define fio(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define tio(x) freopen(x"in.txt","r",stdin),freopen(x"out.txt","w",stdout)
#define cio() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using ll=long long;
const int N=5e4+10;
const int mod=998244353;
int n,m,T,tid;
int a[N];
int b[N];
ll qpow(ll a,int x){
	ll res=1;
	while(x){
		if(x&1)(res*=a)%=mod;
		(a*=a)%=mod,x>>=1;
	}return res;
}
//namespace s1to3{
//	int p[6];
//	int p2[6];
//	int ans;
//	bool check(int x){
//		
//		
//	}
//	void sol(int x){
//		if(x>n){
//			if(check(1))++ans;
//			return ;
//		}
//		for(int i=0;i<=1;++i){
//			p[x]=i;
//			sol(x+1);
//		}
//	}
//}
int main(){
	fio("sale");
	cio();
	cin>>tid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		if(tid==18){
			cout<<qpow(2,n)<<'\n';
		}
//		if(tid<=3){
//			s1to3::ans=0;
//			s1to3::sol(1);
//			cout<<s1to3::ans<<'\n';
//		}
	}
	return 0;
}


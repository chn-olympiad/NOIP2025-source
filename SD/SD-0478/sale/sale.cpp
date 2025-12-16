/*
最显然的定价方案就是 w 全为 1 的情况，那样只要计数哪些方案能达到就好了 
但是神秘限制让我感觉这是道神秘构造 
等会，我好像读错题了，这道题到底在说什么啊，连暴力都不知道怎么打 
*/
#include<bits/stdc++.h>
using namespace std;
constexpr int p=998244353;
int a[5010];
inline int qpw(int a,int T){
	int ret=1;
	for(;T;T>>=1,a=1ull*a*a%p) if(T&1) ret=1ull*ret*a%p;
	return ret;
}
signed main(){
#ifdef __linux__
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;cin>>c>>t;
	while(t--){
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		cout<<qpw(2,n)<<'\n';
	}
	return 0;
}

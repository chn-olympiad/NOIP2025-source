#include<bits/stdc++.h> 
#define int long long
using namespace std;
template<typename T>inline void read(T&x){
	x=0;char c;int sgin=1;
	do{
		c=getchar();
		if(c=='-')sgin=-1;
	}while(!isdigit(c));
	do{
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}while(isdigit(c));
	x*=sgin;
}

//const int N=5e3+100;
//int a[N],dp[N][2];
//bool f[N];
int n,m;
//
//bool cmp(int a,int b){
//	return a>b;
//}
//
//int dfs(int x,int total){
//	if(x==n){
//		if(total<m)return 2;
//		else return 1;
//	}
//	if(total<m)return dfs(x+1,total+1)*2+dfs(x+1,total);
//	else return dfs(x+1,total);
//}

void solve(){
	read(n);
	read(m);
	int ans=1;
	for(int i=2;i<=n;i++){
		ans*=i;
		ans%=998244353;
	}
	cout<<ans<<'\n';
//	bool flag=true; 
//	for(int i=1;i<=n;i++){
//		read(a[i]);
//		if(i!=1&&a[i-1]!=a[i])flag=false;
//	}
//	if(m>=n){
//		cout<<dfs(0,n)<<'\n';
//	}
//	else{
//		cout<<dfs(m,n)<<'\n';
//	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	read(c);
	read(t);
	while(t--)solve();
	return 0; 
}

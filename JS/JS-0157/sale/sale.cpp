#include<bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
	char c=getchar();
	int ans=0;
	int f=1;
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}

inline int mod(int x){
	int M=998244353;
	return(x%M+M)%M;
}
const int N=5e3+5;
int c,t;
int n,m;
int a[N],quick[N];
bool flag[N];

void dfs(int k){
	if(k==n+1){
		
		
	}
	return;
}

inline void init(){
	quick[0]=1;
	quick[1]=2;
	for(int i=2;i<=5000;i++){
		quick[i]=mod(quick[i-1]*2);
	}
	return;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	init();
	while(t--){
		n=read();
		m=read();
		m*=2;
		for(int i=1;i<=n;i++)a[i]=read();
		printf("%lld\n",quick[n]);
	}
	return 0;
}

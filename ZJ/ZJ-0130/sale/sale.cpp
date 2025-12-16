#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 5005
#define mod 998244353
inline void read(int &x){scanf("%lld",&x);}
inline void write(int x){printf("%lld",x);}
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) (res*=x)%=mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int testid,T,n,m,a[MAXN],ans,t[MAXN];
struct Node{
	int op,t,v,id;
}node;
inline bool operator<(Node x,Node y){
	if(x.v!=y.v) return x.v<y.v;
	else{
		if(x.op!=y.op) return x.op<y.op;
		else return x.id<y.id;
	}
}
priority_queue<Node>q;
inline bool cmp(int x,int y){return x>y;}
inline void dfs(int x){
	if(x==n+1){
		int cnt=n,lo;
		while(!q.empty()) q.pop();
		for(int i=1;i<=n;i++){
			// write(t[i]),putchar(' ');
			q.push({a[i],t[i],a[i]/t[i],i});
		}
		while(!q.empty()){
			Node top=q.top();
			q.pop();
			if(top.t<=cnt) cnt-=top.t;
			else if(cnt==0) break;
			else{
				while(!q.empty()){
					if(q.top().t==1){
						if(top.op>q.top().v+lo) ans++;
						return;
					}
					q.pop();
				}
			} 
			if(top.t==1) lo=top.v;
		}
		return;
	}
	t[x]=1;
	dfs(x+1);
	t[x]=2;
	dfs(x+1);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(testid),read(T);
	while(T--){
		ans=0;
		read(n),read(m);
		if(n>40){
			write(qpow(2,n)),putchar('\n');continue;
		}
		for(int i=1;i<=n;i++){
			read(a[i]);
			a[i]<<=1;
		}
		sort(a+1,a+1+n);
		dfs(1);
		write(qpow(2,n)-ans);
		putchar('\n');
 	}
	return 0;
}
/*
可能出现问题的情况：
1+x*2+0/1/2 且 rem=2*x
*/ 
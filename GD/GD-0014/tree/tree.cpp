#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define g(i,j,k) for(int i=j;i>=k;--i)
int n,m,s,l;
inline int read(){
	int x=0,f=1;char ch=getchar();
	for(;'0'>ch||ch>'9';ch=getchar())if(ch=='-')f=-f;
	for(;'0'<=ch&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
void write(int x){if(x>9)write(x/10);putchar(x%10+48);}
const int N=8080,M=1e8;
signed f[M];int d[N];
signed&F(int x,int a,int b){return f[((x-1)*m+a-1)*m+b-1];}
vector<int>q[N];
void dfs(int x,int d){
	for(int y:q[x])dfs(y,d+1);
	f(a,1,d)f(b,1,d){
		int u,v=0,w=0;
		for(int y:q[x]){
			w+=u=F(y,1,max(a,b));
			v=max(v,F(y,a+1,b)-u);
		}
		F(x,a,b)=v+w+max(a,b);
	}
}
inline void doing(){
	n=read();m=read();
	f(i,1,n)q[i]={};
	f(i,2,n)q[read()].push_back(i);
	dfs(1,1);write(F(1,1,1));putchar('\n');
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)doing();
	return 0;
}

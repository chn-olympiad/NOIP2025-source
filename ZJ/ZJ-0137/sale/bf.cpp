#include<bits/stdc++.h>
#define ll long long 
using namespace std;
inline int rd(){
	int x=0,y=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')y=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*y;
}
const int N=5e3+5,mod=998244353;
int n,m,t,C[N][N],lim[N],pw[N];
struct nd{int x,id;}a[N],b[N];
bool vis[N];
void add(int &x,int y){
	x+=y;if(x>=mod)x-=mod;
}
int calc(int n,int m){
	if(n>m||n<0||m<0)return 0;
	return C[m][n];
}
void dfs(int step){
    if(step==n+1){
        return ;
    }
    vis[step]=1;
    dfs(step+1);
    vis[step]=0;
    dfs(step+1);
}
void sol(){
	n=rd();m=rd();
	for(int i=1;i<=n;i++)a[i]={rd(),i};
    dfs(1);
}
signed main(){
	// freopen("sale2.in","r",stdin);
	// freopen("sale.out","w",stdout);
	for(int i=0;i<N;i++){
		C[i][0]=1;
		if(!i)pw[i]=1;else pw[i]=2ll*pw[i-1]%mod;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	rd();
	for(t=rd();t--;)sol();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
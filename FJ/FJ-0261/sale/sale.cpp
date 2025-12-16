#include<bits/stdc++.h>
using namespace std;
const int MAXN=5005;
template<typename T>inline void read(T &x){
	x=0;
	int f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=x*10+(s^48);
		s=getchar();
	}
	x*=f;
}
template<typename T>inline void write(T x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int T,n,m,dp[305][605],ans;
struct node{
	int a,w;
	double b;
	bool operator<(const node x)const{
		return b>x.b;
	}
}p[MAXN],tmp[MAXN];
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			tmp[i]=p[i];
			tmp[i].b=tmp[i].a*1.0/tmp[i].w;
		}
		sort(tmp+1,tmp+n+1);
		fill(&dp[0][0],&dp[n][m],0);
		int res=0,mp=m;
		for(int i=1;i<=n;i++){
			if(tmp[i].w<=mp){
				mp-=tmp[i].w;
				res+=tmp[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
				if(j>=tmp[i].w)dp[i][j]=max(dp[i][j],dp[i-1][j-tmp[i].w]+tmp[i].a);
			}
		}
		if(dp[n][m]!=res)ans++;
		return;
	}
	for(int i=1;i<=2;i++){
		p[x].w=i;
		dfs(x+1);
	}
}
int main(){
	#ifndef NOT_FRE
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	int c;
	read(c),read(T);
	while(T--){
		read(n),read(m);
		for(int i=1;i<=n;i++){
			read(p[i].a);
		}
		ans=0;
		dfs(1);
		write(ans),putchar('\n');
	}
	return 0;
} 

#include<bits/stdc++.h>
#define int long long
#define p_ putchar(' ')
#define pn putchar('\n')
#define mk make_pair
#define fr first
#define se second
using namespace std;
int read(){
	int w=1,s=0;
	char ch=getchar();
	while((ch>'9'||ch<'0')&&ch!='-')ch=getchar();
	if(ch=='-'){
		w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	return w*s;
}
void write(int x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>=10){
		write(x/10);
	}
	putchar(x%10+'0');
}
int gf(int x){
	if(x==fa[x])return x;
	fa[x]=gf(fa[x]);
	return fa[x];
}
void check(){
	for(int i=1;i<=n;i++){
		fa[i]=gf(fa[i]);
	}
}
void dfs(int k){
	if(k==n+1){
		check();
	}
	for(int i=0;i<n;i++){
		if(!use[i]){
			b[k]=i;
			use[i]=1;
			dfs(k+1);
			use[i]=0;
		}
	}
}
void solve(){
	n=read();m=read();
	fa[1]=1;
	for(int i=2;i<=n;i++){
		fa[i]=read();
	}
	for(int i=0;i<n;i++){
		use[i]=0;
	}
	ans=0;
	dfs(1);
	write(ans);
	pn;
}
signed main(){
	int T=read();
	while(T--){
		solve();
	}
}


#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
inline int read(){
	int fg=1,x=0;char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') fg=-fg;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*fg;
}
int n,m,x[100001],y[100001],ans,mina=1e9,tmp;
bool vis[100001];
bool check(){
	for(int i=1;i<=n;i++){
		if(x[i]!=y[i]) return false;
	}
	return true;
}
void dfs(int s,int cnt){
	ans=max(ans,cnt);
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			if(s>=x[i]){
				vis[i]=true;
				dfs(s-x[i],cnt+1);
				vis[i]=false;
			}
		}
		else {
			if(s>=y[i]){
				vis[i]=false;
				dfs(s-y[i],cnt+1);
				vis[i]=true;
			}
		}
	}
	
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++) x[i]=read(),y[i]=read();
	if(n<=10){
		dfs(m,0);
		printf("%u",ans);
	}
	else if(check()){
		for(int i=1;i<=n;i++) mina=min(mina,x[i]);
		printf("%u\n",m/mina);
	}
	else {
		for(int i=1;i<=n;i++) mina=min(mina,x[i]+y[i]);
		tmp=m/mina;
		dfs(m%mina,0);
		printf("%u",tmp+ans);
	}
	return 0;
}

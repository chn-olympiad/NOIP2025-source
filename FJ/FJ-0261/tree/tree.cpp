#include<bits/stdc++.h>
using namespace std;
#define max(x,y) ((x>y)?x:y)
const int MAXN=8005;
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
int T,n,m,f[MAXN],z[MAXN],deep[MAXN],vis[MAXN];
vector<int>e[MAXN],c[MAXN];
long long ans;
int mex(int i,int &s){
	int res=0,vi=0;
    for(int v:e[i]){
		res+=mex(v,vi);
	}
	for(int j=0;j<=n+1;j++){
		if(!(vi&(1<<j))){
			res+=j;
			break;
		}
	}
	vi|=(1<<z[i]);
	s|=vi;
	return res;
}
void baoli(int x){
	if(x>n){
		int tmp=0;
		ans=max(ans,mex(1,tmp));
		return;
	}
	for(int i=0;i<=n;i++){
		z[x]=i;
		baoli(x+1);
	}
}
void dfs(int x,int c){
	deep[x]=c;
	for(int v:e[x]){
		dfs(v,c+1);
	}
}
void tx(){
	dfs(1,0);
	int res=0;
	for(int i=0;i<=n;i++)c[i].clear();
	for(int i=1;i<=n;i++)c[deep[i]].push_back(i);
	for(int i=n;i>=0;i--){
		if(c[i].size()){
			int cnt=0;
			for(int j:c[i]){
				int tmp=0;
				res=mex(j,tmp);
				ans+=res;
				if(!res){
					z[j]=++cnt;
				}else{
					z[j]=res;
				}
			}
		}
	}
}
int main(){
	#ifndef NOT_FRE
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);r
	#endif
	read(T);
	while(T--){
		read(n),read(m);
		memset(z,0,sizeof(z));
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			read(f[i]);
			e[f[i]].push_back(i);
		}
		ans=0;
		if(n<=7){
			baoli(1);
		}else{
			tx();
		}
		write(ans),putchar('\n');
	}
	return 0;
} 

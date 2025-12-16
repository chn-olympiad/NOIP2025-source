#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') 
        x=x*10+ch-'0',ch=getchar();
    return x*f;
}
void write(int x){
    if(x<0) x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int n,m,rt,ans;
int f[N],dp[N];
vector<int>g[N];
int deg[N];
vector<int>ve;
bool used[N];
int dfs1(int u){
	if(g[u].empty()) return ve[u]==0?1:0;
	int ans=0;
	for(int v:g[u]){
		if(v==f[u]) continue;
		ans=max(ans,dfs1(v));
	}
	if(ans==ve[u]) ans++;
	return ans;
}
void dfs(int x){
	if(x==9){
		int val=dfs1(rt);
		ans=max(ans,rt);
		return;
	}
	for(int i=0;i<=n;i++)
		if(!used[i]){
			used[i]=true;
			ve.push_back(i);
			dfs(x+1);
			used[i]=false;
			ve.pop_back();
		}
}
#undef int
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		memset(used,false,sizeof(used));
		n=read(),m=read();
		for(int i=1;i<=n;i++) 
			cin>>f[i],g[f[i]].push_back(i),deg[i]++;
		for(int i=1;i<=n;i++)
			if(!deg[i]) rt=i;
		dfs(1);
		write(ans),putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//17 times gg
//
//434
//541
//636
//943
//1229
//1489
//1745
//1839
//2024
//
//gg
//gyg
//ygg
//yggdrasil
//nyggdrasil
//nygg
//nigger
//digger
//digdig
//florr
//florr is better than betterflorr.
//betterflorr is better than florr.
//m28 is a sad beat.
//m28 has no parents.
//m28 has no egg.
//
//freopen
//feropen
//foropen
//froepen
//frepoen
//freopen("tree.in","r",stdin);
//freopen("tree.out","w",stdout);
//
//5217
//1725
//45217
//17245
//
//cheng
//du
//chao
//ren
//zi
//ji
//bai
//kai
// 
//17
//45
//99
//
//AC pls!!!!!!!!!!!!!!!!!
//1=/2= pls!!!!!!!!!!!!!!!!!

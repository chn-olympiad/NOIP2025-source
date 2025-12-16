#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int r=0,x=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')x=-1;
		c=getchar(); 
	}
	while(c>='0'&&c<='9'){
		r=(r<<3)+(r<<1)+(c^48);
		c=getchar();
	}
	return r*x;
}
const int N=1e4+10;
int t;
int n,m;
int p[N],num[N];
vector<int> son[N];
int ans;
bool fl[N];
int dfs(int x){
	int sn=0;
	for(auto i:son[x]){
		int st=dfs(i);
		num[x]=max(num[x],st);
		sn+=st;
	}
	if(son[x].empty()&&!fl[p[x]]){
		fl[p[x]]=1;
		ans++;
		return sn+1;
	}
	ans+=num[x]+1;
	return sn+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(); m=read();
		memset(num,0,sizeof(num));
		memset(p,0,sizeof(p));
		ans=0;
		memset(fl,0,sizeof(fl));
		for(int i=2;i<=n;i++){
			p[i]=read();
			son[p[i]].push_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++)printf("%d:%d\n",i,num[i]);
		printf("%d\n",ans);
		for(int i=1;i<=n;i++)son[i].erase(son[i].begin(),son[i].end());
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

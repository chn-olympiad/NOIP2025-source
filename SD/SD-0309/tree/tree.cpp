#include<bits/stdc++.h>

using namespace std;
int read(){
	int sum=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		sum=(sum<<1)+(sum<<3)+c-'0';
		c=getchar();
	}
	return sum*f;
}
const int N = 15;
int t,f[N],color[N];
int n,m,cnt,ans;
vector<int> son[N];
int lowbit(int x){
	return x&(-x);
}
int dfs2(int now){
	int rt=0;
	for(int i=0;i<son[now].size();i++){
		int to=son[now][i];
		rt|=dfs2(to);
	}
	rt|=(1<<color[now]);
	if(rt&1){
		int low=lowbit(rt+lowbit(rt));
		while(low>>=1)
		cnt++;
	}
	return rt;
}
void dfs(int space){
	if(space==n+1){
		cnt=0;
		dfs2(1);
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;i++){
		color[space]=i;
		dfs(space+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		memset(color,0,sizeof(color));
		memset(f,0,sizeof(f));
		for(int i=0;i<N;i++)
			son[i].clear();
		ans=0;
		n=read();m=read();
		for(int i=2;i<=n;i++){
			f[i]=read();
			son[f[i]].push_back(i);	
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

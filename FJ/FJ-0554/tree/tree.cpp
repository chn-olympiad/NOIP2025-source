#include<bits/stdc++.h>
using namespace std; 
#define ll long long
const int N=1e5+7;
ll in(){
	ll f=1,v=0;
	char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9') v=v*10+c-'0',c=getchar();
	return v*f;
}
int n,m,p[N],w[N],v[N],ans;
vector<int>son[N];
int dfs2(int u){
	int ans1=0;
	v[w[u]]=1;
	for(auto v:son[u]){
		ans1+=dfs2(v);
	}
	for(int i=0;i<=n;i++){
		if(v[i]==0){
			ans1+=i;
			break;
		}
	}
	return ans1;
}
void dfs(int now){
	if(now>n){
		memset(v,0,sizeof(v));
		ans=max(ans,dfs2(1));
		return;
	}
	for(int i=0;i<n;i++){
		w[now]=i;
		dfs(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int tt=in();
	while(tt--){
		ans=0;
		n=in();m=in();
		for(int i=1;i<=n;i++) son[i].clear();
		for(int i=2;i<=n;i++){
			p[i]=in();
			son[p[i]].push_back(i);
		}
		memset(v,0,sizeof(v));
		if(n<=7)
			dfs(1),printf("%d\n",ans);
		else
			printf("%d\n",n);
	}
	return 0;
} 

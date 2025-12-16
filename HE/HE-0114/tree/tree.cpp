#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,cnt,ans;
int head[8003];
int w[8003];
struct O{
	int t,nxt;
}p[8003];
void add(int x,int y){
	p[++cnt].t=y;
	p[cnt].nxt=head[x];
	head[x]=cnt;
}
void dfs(int x){
	bool c=0;int cnt1=0;
	for(int i=head[x];i;i=p[i].nxt){
		int b=p[i].t;
		if(!head[b]){
			if(!c) ans++,c=1;
			cnt1++;
		}else{
			dfs(b);
			w[x]=max(w[x],w[b]+1);
		}
	}
	if(w[x]){
		w[x]+=cnt1;if(cnt1) ans--; 
	}else{
		w[x]=cnt1;
	}
	ans+=(w[x]+1);
	return; 
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		memset(head,0,sizeof(head));
		memset(w,0,sizeof(w));
		ans=0;
		for(int i=2;i<=n;i++){
			int a;scanf("%lld",&a);
			add(a,i);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

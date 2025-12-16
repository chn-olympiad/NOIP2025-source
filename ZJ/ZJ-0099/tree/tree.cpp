#include<iostream>
using namespace std;
#define int long long

int ans,tmp,n,m,v[100010],p[100010],div[8],sons[100010];

void dfs2(int x){
	int flag[8]={0,0,0,0,0,0,0,0};flag[v[x]]=1;
	for(int i=1;i<=n;i++) if(p[i]==x){
		div[0]=div[1]=div[2]=div[3]=div[4]=div[5]=div[6]=div[7]=0;
		dfs2(i);
		for(int i=0;i<7;i++) if(div[i]) flag[i]=1;
	}
	for(int i=0;i<7;i++) div[i]=flag[i];
	for(int i=0;i<=7;i++){if(!flag[i]){tmp+=i;break;}}
}

void dfs(int x){
	if(x==n+1){
		tmp=0;
		dfs2(1);
		ans=max(ans,tmp);
		return;
	}
	for(int i=0;i<=n-1;i++) v[x]=i,dfs(x+1);
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		if(n<=7){
			dfs(1);
			cout<<ans<<'\n';
		} else if(m==2){
			for(int i=1;i<=n;i++) sons[i]=0;
			int amxt=0;
			for(int i=1;i<=n;i++) sons[p[i]]++;
			for(int i=1;i<=n;i++) if(p[i]==1) ans+=1+sons[i]+1,amxt=max(amxt,sons[i]);
			cout<<ans+amxt+2<<'\n';
		}
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
long long t,n,m,fa,e[N],ne[N],h[N],idx,a[N],res,ans,dep[N],size_[N],max_;
map<long long,bool> mp[N];
void add(int a,int b){
	e[++idx]=b;
	ne[idx]=h[a];
	h[a]=idx;
}
void dfs2(int x){
	mp[x].clear();
	mp[x][a[x]]=true;
	for(int i=h[x];i;i=ne[i]){
		int y=e[i];
		dfs2(y);
		for(auto j:mp[y]){
			mp[x][j.first]=true;
		}
	}
	long long cnt=0;
	for(auto i:mp[x]){
		if(cnt!=i.first){
			break;
		}
		cnt=i.first+1;
	}
	res+=cnt;
}
void dfs1(int x){
	if(x>n){
		res=0;
		dfs2(1);
		ans=max(res,ans);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs1(x+1);
	}
}
void dfs(int x){
	size_[x]=1;
	for(int i=h[x];i;i=ne[i]){
		int y=e[i];
		dep[y]=dep[x]+1;
		dfs(y);
		size_[x]+=size_[y];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		memset(h,0,sizeof h);
		idx=ans=0;
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa);
			add(fa,i);
		}
		if(m==2){
			dep[1]=1;
			dfs(1);
			ans=max_=0;
			for(int i=1;i<=n;i++){
				if(dep[i]==2){
					if(size_[i]==1){
						ans+=size_[i];
					}else{
						ans+=size_[i]+1;
					}
					max_=max(max_,size_[i]);
				}
			}
			printf("%lld\n",ans+max_+1);
			continue;
		}
		dfs1(1);
		printf("%lld\n",ans);
	}
	return 0;
}

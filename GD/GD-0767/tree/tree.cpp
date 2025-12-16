#include<bits/stdc++.h>
using namespace std;

int t,m,n;
int fa[8010];
int dep[8010],depmax;
int siz[8010];
vector<int> f[8010],da[810];

void dfs(int p,int fa){
	dep[p]=dep[fa]+1;
	depmax=max(depmax,dep[p]);
	da[dep[p]].push_back(p); 
	for(auto q:f[p]){
		if(q!=fa) dfs(q,p);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		//clear
		depmax=0;
		memset(fa,0,sizeof fa);
		memset(siz,0,sizeof siz);
		memset(dep,0,sizeof dep);
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++) f[i].clear();
		for(int i=1;i<=m;i++) da[i].clear();
		
		for(int i=1;i<=n-1;i++){
			int x;cin>>x;
			fa[i]=x;
			siz[x]++;
			f[i].push_back(x);
			f[x].push_back(i);
		}
		dfs(1,0);
		
		if(m<=2){
			if(depmax==1) cout<<siz[1]+1+1<<"\n";
			else{
				int maxn=0,ans=0,cnt=0;
				for(auto u:da[1]){
					maxn=max(maxn,siz[u]);
				}
				for(auto u:da[1]){
					if(siz[u]==maxn){
						ans+=maxn+1;
					}else{
						if(!siz[u]) ans+=1;
						else ans+=2;
						cnt++;
					}
				}
				ans+=maxn+cnt+1;
				cout<<ans<<endl;
			}
		}
		if(depmax==1) cout<<siz[1]+1+1<<"\n";
		else{
			int maxn=0,ans=0,cnt=0;
			for(auto u:da[1]){
				maxn=max(maxn,siz[u]);
			}
			for(auto u:da[1]){
				if(siz[u]==maxn){
					ans+=maxn+1;
				}else{
					if(!siz[u]) ans+=1;
					else ans+=2;
					cnt++;
				}
			}
			ans+=maxn+cnt+1;
			cout<<ans<<endl;
		}
	} 
	
	return 0;
}

/*
12:27 距离结束半个小时
我常常追忆过去。……我该在哪里停留？我问我自己。 
中间忘了。
12:36 什么都没做
12:41 写了个T3的特殊性质 没跑。反正感觉结果也不会有区别了 就这样收场？ 
*/

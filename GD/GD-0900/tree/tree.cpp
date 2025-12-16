#include <bits/stdc++.h>
#define ll long long
#define debug(x) cerr<<#x<<':'<<x<<endl
using namespace std;
vector<int> g[8003];
int t,n,m,fa[8003],soncnt[8003],dep[8003],bu[8003],ta[8003],ans;
queue<int> q;
bool vi[8003];

int main(){
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		while(q.size()) q.pop();
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		dep[1]=0;
		memset(soncnt,0,sizeof(soncnt));
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			dep[i]=dep[fa[i]]+1;
			g[fa[i]].push_back(i);
			soncnt[fa[i]]++;
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		memset(vi,0,sizeof(vi));
		memset(ta,0,sizeof(ta));
		memset(bu,0,sizeof(bu));
		for(int i=1;i<=n;i++){
			if(soncnt[i]==0 && !vi[fa[i]]){
				bool ck=true;
				for(auto v:g[fa[i]]){
					if(soncnt[v]!=0){
						ck=0;
						break;
					}
				}
				if(!ck){
					bu[i]=1;
					continue;
				} 
				vi[fa[i]]=1;
				bu[fa[i]]=soncnt[fa[i]]+1;
				ta[fa[i]]=1;
				q.push(fa[i]);
			}
		}
		while(q.size()){
			auto v=q.front();q.pop();
			if(!vi[fa[v]]){
				vi[fa[v]]=1;
				int mabu=0;
				for(auto x:g[fa[v]]){
					mabu=max(mabu,bu[x]+1);
				}
				bu[fa[v]]=mabu;
				if(fa[v]!=0) q.push(fa[v]);
			}
		}
		ans=0;
		for(int i=1;i<=n;i++){
			ans+=bu[i]+ta[i];
		}
		cout<<ans<<endl;	
	}

}


#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL t,n,ans,s[9000],fa[9000],dep[9000],maxdep[9000],val[9000],noww[9000],m,cnt[9000],z[9000];
vector<LL> so[9000];
void dfs(LL now){
	for(auto to:so[now]){
		dep[to]=dep[now]+1;
		if(s[to]==0){
			maxdep[to]=dep[to];
			maxdep[now]=max(maxdep[now],maxdep[to]);
			z[now]++;
		}
		dfs(to);
		maxdep[now]=max(maxdep[now],maxdep[to]);
	}
	return ;
}
int up(LL now){
	if(s[now]==0){
		return val[now];
	}
	for(auto to:so[now]){
		val[now]+=up(to);
		cnt[now]+=s[to];
	}
	return val[now];
}
void ddfs(LL now){
	int flag=1;
	for(auto to:so[now]){
		if(s[to]==0&&z[now]>1){
			int cntt=0;
			val[to]=0;
			int x=now;
			while(x!=fa[x]&&noww[fa[x]]<=noww[x]){
				cntt++;
				x=fa[x];
			}
			if(cntt<dep[fa[x]]){
				ans+=dep[fa[x]];
			}
			else{
				val[now]++;
				noww[now]++;
				x=now;
				while(x!=fa[x]&&noww[fa[x]]<=noww[x]){
					noww[fa[x]]=noww[x]+1;
					val[fa[x]]++;
					x=fa[x];
					ans++;
					x=fa[x];
				}
			} 
			z[now]--;
			continue;
		}
		else if(s[to]==0){
			continue;
		}
		ddfs(to);
		if(val[to]<=dep[now]*(cnt[to]+1)&&noww[to]<noww[now]-1){
			val[to]=0;
			val[now]+=(cnt[to]+1);
			noww[now]+=(cnt[to]+1);
			ans=ans+dep[now]*(cnt[to]+1)-val[to];
		}
		else if(val[to]<=dep[now]*(cnt[to]+1)&&noww[to]<noww[now]&&flag){
			val[to]=0;
			val[now]+=(cnt[to]+1);
			noww[now]+=(cnt[to]+1);
			ans=ans+dep[now]*(cnt[to]+1)-val[to];
		}
		else if(noww[to]==noww[now]-1){
			flag=0;
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		fa[1]=1;
		ans=0;
		memset(s,0,sizeof(s));
		memset(fa,0,sizeof(fa));
		memset(dep,0,sizeof(dep));
		memset(maxdep,0,sizeof(maxdep));
		memset(val,0,sizeof(val));
		memset(noww,0,sizeof(noww));
		memset(cnt,0,sizeof(cnt));
		memset(z,0,sizeof(z));
		memset(so,0,sizeof(so));
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			s[fa[i]]++;
			so[fa[i]].push_back(i);
		}
		dep[1]=1;
		dfs(1);
		for(int i=1;i<=n;i++){
			val[i]=maxdep[i]-dep[i]+1;
			noww[i]=val[i]-1;
		}
		ans=up(1);
		ddfs(1);
		cout<<ans<<endl;
	}
	return 0;
}


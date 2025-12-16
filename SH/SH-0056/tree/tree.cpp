#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int t,n,m,p[N],s[N];
set<int> st[10];
bool l[N];
int cal(){
	int ans=0;
	while(!l[1]){
		for(int i=1;i<=n;i++)
			l[i]=1,st[i].clear(),st[i].insert(s[i]);
		for(int i=1;i<=n;i++) l[p[i]]=0;
		for(int i=1;i<=n;i++) if(l[i]){
			set<int>::iterator it=st[i].begin();
			while(it!=st[i].end()){
				st[p[i]].insert(*it);
				it++;
			}
			p[i]=0;
		}
		for(int i=1;i<=n;i++){
//			sort(st[i].begin(),st[i].end());
			set<int>::iterator it=st[i].begin();
			int lst=*it;
			it++;
			while(it!=st[i].end()&&*it-lst==1) lst=*it,it++;
			ans+=*it+1;
		}
	}
	return ans;
}
int dfs(int u){
	if(u==0){
		return cal();
	}
	int ret=0;
	for(int i=1;i<=(n<=7?n:5);i++){
		s[u]=i;
		ret=max(ret,dfs(u-1));
	}
	return ret;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		if(m==2){
			int ans=0,mx=0;
			for(int i=2;i<=n;i++) s[i]=0;
			for(int i=2;i<=n;i++) if(p[i]!=1) s[p[i]]++;
			for(int i=2;i<=n;i++) if(p[i]==1){
				if(s[i]) ans+=s[i]+2,mx=max(mx,s[i]+1);
				else ans++,mx=max(mx,1);
			}
			ans+=mx+1;
			cout<<ans<<"\n";
		}
		else if(n<=13){
			cout<<dfs(n)<<"\n";
		}
	}
	return 0;
}


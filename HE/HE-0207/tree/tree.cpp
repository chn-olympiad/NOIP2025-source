#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
int T;
int fa[9005],sum[9005],d[9005];
vector<int> e[9005];
int cnt=0;
int ans=0;
int n,m;
int num[4000];

void dfs(int x){
	if(e[x].empty()&&d[x]==m){
		if(cnt!=0) sum[x]=0;
		else sum[x]=1;
		cnt++;
		return;
	}
	if(e[x].empty()){
		sum[x]=++cnt;	
		return;
	} 
	for(auto i:e[x]){
		if(x==1) cnt=0;
		dfs(i);
		if(cnt+1>sum[x]) sum[x]=cnt+1,cnt++;;
	}
	
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		n=0,m=0;
		cnt=0,ans=0;
		memset(e,0,sizeof(e));
		memset(sum,0,sizeof(sum)); 
		memset(d,0,sizeof(d));
		memset(num,0,sizeof(num));
		
		cin>>n>>m;
		if(m==2) {
			for(int i=1;i<=n;i++) cin>>fa[i],num[fa[i]]++;
			sort(num+1,num+1+num[1]+1);
			ans+=1;
			ans+=num[n]+num[n]+1;
			for(int i=1;i<n;i++) ans+=num[i]+1;
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			d[i]=d[fa[i]]+1;
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			ans+=sum[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}

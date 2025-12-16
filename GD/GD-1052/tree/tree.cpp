#include "bits/stdc++.h"
using namespace std;
int n,m;
int f[8005],a[8005],dep[8005],w[8005],answer[8005],bz[8005];
vector<int> g[8005];
bitset<21> dg2(int x){
	bitset<21> tmp=0;
	tmp[w[x]]=1;
	for(int i:g[x])
		tmp|=dg2(i);
	int ans=0;
	for(int i=0;i<21;i++)
		if(!tmp[i]){answer[x]=i;break;}
	return tmp;
}
int maxx;
void dg(int x){
	if(x>n){
		int res=0;
		for(int i=1;i<=n;i++) answer[i]=0;
		dg2(1);
		for(int i=1;i<=n;i++) res+=answer[i];
		return void(maxx=max(maxx,res));
	}
	for(int i=0;i<n;i++)
		w[x]=i,dg(x+1);
}
int main(void){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		memset(dep,0,sizeof dep);
		memset(bz,0,sizeof bz);
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++) cin>>f[i],g[f[i]].push_back(i);
		if(n>13){
			if(m==1) cout<<n+1<<'\n';
			else{
				for(int i=1;i<=n;i++)
					if(g[i].empty()){
						int j=0,now=i;
						while(1){
							dep[now]=j;
							if(now==1) break;
							now=f[now];
							j++;
						}
					}
				int ans=0;
				for(int i=1;i<=n;i++)
					if(!dep[i]) a[i]=bz[f[i]],bz[f[i]]++,ans+=!a[i];
				for(int i=1;i<=n;i++)
					if(dep[i]==1){
						int maxx=0;
						for(int j:g[i]) maxx=max(maxx,a[j]);
						a[i]=maxx+1,ans+=a[i]+1;
					}
				int maxx=0;
				for(int i:g[1]) maxx=max(maxx,a[i]);
				a[1]=maxx+1,ans+=a[1]+1;
				cout<<ans<<'\n';
			}
		}else{
			dg(1);
			cout<<maxx<<'\n'; 
		}
	}
	fclose(stdin);
	fclose(stdout);
}

#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,n,m,ff[8010],d[8010],wy,a[8010],ans[8010];
int vs[22][22];
vector<int>v[8010];
void yln(int x,int fa){
	if(x!=1){
		d[x]=d[fa]+1;
	}
	for(auto i:v[x]){
		yln(i,x);
	}
}
/*void dfs(int x){
	c[x].push_back(a[x]);
	for(auto i:c[x]){
		vs[x][i]=1;
	}
	for(auto i:vv[x]){
		for(auto j:c[x]){
			c[i].push_back(j);
		}
	}
	dfs(ff[x]);
}*/
void dfs(int x,int fa){
	vs[fa][a[x]]=1;
	for(auto i:v[x]){
		dfs(i,fa);
	} 
}
void solve(){
	memset(vs,0,sizeof vs);
	for(int i=1;i<=n;i++){
		dfs(i,i);
		for(int j=0;j<=21;j++){
			if(vs[i][j])continue;
			ans[i]=j;
			break;
		}
	}
	return;
}
void sol(int now){
	if(now==n+1){
	//	cout<<"666\n";
		solve();
		int s=0;
		for(int i=1;i<=n;i++){
	//		cout<<ans[i]<<" ";
			s+=ans[i];
		}
	//	cout<<"\n";
		wy=max(wy,s);
		return;
	}
	for(int i=n;i>=0;i--){
		a[now]=i;
		sol(now+1);
		a[now]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		wy=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&ff[i]);
			v[ff[i]].push_back(i);
		}
		d[1]=0;
		yln(1,0);
		if(n<=360){
			sol(1);
			cout<<wy<<"\n";
		}
		else{
			if(m<=2){
				ll s=0,ss=0,sss=1,st=0;
				for(int i=2;i<=n;i++){
					if(d[i]==2){
						s++;
						st=1;
					}
				}
				if(st){
					for(int i=2;i<=n;i++){
						if(d[i]==1){
							if(v[i].size()){
								s+=2;
							}
							else{
								ss++;
								if(sss==1)sss=2;
								else sss++;
							}
						}
					}
					printf("%d\n",max(ss+3,sss+sss+2)+s);
				}
			}
			else printf("%d\n",n-1);
		}
		for(int i=1;i<=n;i++)v[i].clear(),d[i]=0;
	}
	return 0;
}
//wy51wywy

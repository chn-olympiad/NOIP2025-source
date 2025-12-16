#include<bits/stdc++.h>
#define PII pair<int,int>
using namespace std;
int t,tot;
int n,m,ans,sum;
vector<int> a[8005];
int f[8005];
int vis[8005];
int p[8005],siz[8005];
priority_queue<PII> q;
void dfs(int x){
	siz[x]=1;
	int cnt=0;
	for(int i=0;i<a[x].size();i++){
		int y=a[x][i];
		dfs(y);
		siz[x]+=siz[y];
	}
}
int fun(int x){
	int sum=0;
	for(int i=0;i<a[x].size();i++){
		int y=a[x][i];
		sum+=fun(y);
		if(vis[y]){
			vis[x]=1;
		}
	}
	p[x]=tot;
	tot++;
	if(p[x]==0){
		vis[x]=1;
	}
	if(vis[x]){
		sum=sum+p[x]+1;
	}
	return sum;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d %d",&n,&m);
		ans=0,sum=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&f[i]);
			a[f[i]].push_back(i);
		}
		tot=0;
		dfs(1);
		for(int x=1;x<=n;x++){
			for(int i=0;i<a[x].size();i++){
				int y=a[x][i];
				q.push(make_pair(siz[y],y));
			}
			a[x].clear();
			while(!q.empty()){
				PII top=q.top();
				q.pop();
				a[x].push_back(top.second);
			}			
		}
		for(int i=0;i<a[1].size();i++){
			tot=0;
			ans+=fun(a[1][i]);
			p[1]=max(p[1],p[a[1][i]]+1);
		}
		ans=ans+p[1]+1;
		for(int i=1;i<=n;i++){
			p[i]=0,vis[i]=0;
		}
		tot=0;
		sum=fun(1);
		for(int i=1;i<=n;i++){
			p[i]=0,vis[i]=0;
			a[i].clear();
		}
		printf("%d\n",max(ans,sum));
	}
	return 0;
}

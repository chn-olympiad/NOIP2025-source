#include<iostream>
#include<cstdio>
#include<queue>
#include<cstring>
#define N 100010
#define INF 11451419198100000
using namespace std;
long long head[N],ver[2*N],Next[N],tot=-1;
void add(long long x,long long y){
	ver[++tot]=y;
	Next[tot]=head[x];
	head[x]=tot;
}
long long n,m,a[N],flag[N],ans=0;
void dfs(long long k){
	flag[k]=1;
	if(Next[head[k]]==-1){
		flag[k]=0;
		return;
	}
	for(int i=head[k];i!=-1;i=Next[i]){
		if(flag[ver[i]]){
			continue;
		}
		dfs(ver[i]);
		if(Next[head[ver[i]]]==-1){
			if(a[k]==0){
				++ans;
			}
			++a[k];
			a[ver[i]]=a[k]-1;
		}
		if(a[ver[i]]>=a[k]){
			ans+=a[ver[i]]-a[k]+1;
			a[k]=a[ver[i]]+1;
		}
	}
	flag[k]=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long t;
	cin>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(head,-1,sizeof(head));
		tot=-1;
		cin>>n>>m;
		ans=n; 
		for(int i=2;i<=n;++i){
			long long x;
			cin>>x;
			add(x,i);
			add(i,x);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*

*/


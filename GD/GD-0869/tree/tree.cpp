#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,n,m,a,ans,u[8005],s[8005];
vector<int>v[8005];
void dfs(int x,int z){
	int num=0,c=z;
	for(auto y:v[x]){
		if(u[y]){
			dfs(y,num);
			num++;
		}
		else dfs(y,0);
		c=max(c,s[y]);
	}
	if(!u[x])s[x]=max(num,c+1);
	else s[x]=z;
	if(!u[x])ans+=s[x]+1;
	else if(!z)ans++;
}
bool cmp(int A,int B){
	return u[A]>u[B];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++){
			v[i].clear();
			u[i]=1;
			s[i]=0;
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&a);
			v[a].push_back(i);
			u[a]=0;
		}
		for(int i=1;i<=n;i++)sort(v[i].begin(),v[i].end(),cmp);
		dfs(1,0);
		printf("%d\n",ans); 
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int fa[10005];
vector<int>e7[10];
int a7[10];
int t7[10][10];
int ans7,o7;
void dfs7(int x){
	int cnt;
	if(x==n+1){
		o7=0;
		memset(t7,0,sizeof(t7));
		for(int i=1;i<=n;i++){
			cnt=i;
			while(cnt){
				t7[cnt][a7[i]]=1;
				cnt=fa[cnt];
			}
		}
		for(int i=1;i<=n;i++){
			cnt=0;
			for(int j=0;t7[i][j];j++)cnt=j+1;
			o7+=cnt;
		}
		ans7=max(o7,ans7);
		return;
	}
	for(int i=0;i<n;i++){
		a7[x]=i;
		dfs7(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t){
		t--;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)scanf("%d",&fa[i]);
		if(n<=7){
			ans7=-1e9;
			dfs7(1);
			printf("%d\n",ans7);
			continue;
		}
		else
		{
			int ans=0;
			for(int i=1;i<=n;i++){
				int cnt=0,dot=i;
				while(dot)
				{
					cnt++;
					dot=fa[dot];
				}
				ans+=m-cnt+2;
			}
			printf("%d\n",ans);
		} 
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
void read(int &x){
	x^=x;
	int f=1;
	char a=getchar();
	while('0'>a||a>'9'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while('0'<=a&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	x*=f;
	return ;
}

const int SIZE=8009;
int t,n,m,p[SIZE],ans;
vector<int>s[SIZE];
int vis[SIZE];
void dfs(int x,int num){
	if(s[x].size()==0){
		vis[x]=num;
		if(num==0)ans++;
		return ;
	}
	int i,maxson=-1,son;
	for(i^=i;i<s[x].size();i++){
		if(vis[s[x][i]]==-1)dfs(s[x][i],maxson+1);
		maxson=max(maxson,vis[s[x][i]]);
	}
	vis[x]=maxson+1;
	ans+=vis[x]+1;
	return ;
}
void solve(){
	int i;
	for(i=1;i<=n;i++)vis[i]=-1;
	dfs(1,0);
	printf("%lld\n",ans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	int i;
	while(t--){
		read(n);
		read(m);
		p[1]=1;
		for(i=2;i<=n;i++){
			read(p[i]);
			s[p[i]].push_back(i);
		}
		ans^=ans; 
		solve();
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

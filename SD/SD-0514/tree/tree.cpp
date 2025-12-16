#include<bits/stdc++.h>
#define N 233
using namespace std;
int n,ans,res,tot,q[N],head[N],t[N];
struct node{
	int val,nxt;
}e[N<<1];
void add(int u,int v){
	e[++tot]={v,head[u]};
	head[u]=tot;
}
void check(int x){
	q[x]=(1<<t[x]);
//	cout<<x<<endl;
	for(int i =head[x];i;i=e[i].nxt){
		int y=e[i].val;
		check(y);
		q[x]|=q[y];
		for(int j=0;j<=n+1;j++){
			//if(j==t[x])continue;
			if(((1<<j)&(q[x]))==0){
				res+=j;	
				break;
			}
		}
	}
}
void dfs(int x){
	if(x>n){
		res=0;
		for(int i =1;i<=n;i++)q[i]=0;
		check(1);
		ans=max(ans,res);
		return ;
	}
	for(int i =0;i<=n;i++){
		t[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int m;
		ans=0;
		cin>>n>>m;
		for(int i =2,x;i<=n;i++){
			cin>>x;
			add(x,i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/

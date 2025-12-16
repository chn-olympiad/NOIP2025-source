#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+9;
int n,m;
struct node{
	int v,ne;
}s[N];
int head[N],idx,fa[N],color[N];
void add(int u,int v){
	s[idx]={v,head[u]},head[v]=idx++;
}
int ans,tot;
int pop(int x){
	int ans=0;
//	while(x){
//		ans++;
//		x^=(x&-x);
//	} 
	for(;ans<=10;ans++){
		if(x&(1<<ans)) break;
	}
	return ans;
}
ll count(int u){
	int my=0;
	for(int j=head[u];j;j=s[j].ne){
		my|=(1<<s[j].v);
//		ll a=count(s[j].v);
//		
//		my|=a;
	}
	my|=(1<<color[u]);
	ans+=pop(my);
	return my;
}
void dfs(int u){
	if(u>n){
		int tmp=count(1);
		tot=max(tot,ans);
		return ;
	}
	for(int i=0;i<=n;i++){
		color[u]=i;
		dfs(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		memset(head,0,sizeof head),idx=1;
		cin>>n>>m;
		if(n>10||m==1) {
			cout<<n+1<<"\n";
			continue;
		}
		for(int i=2;i<=n;i++) cin>>fa[i],add(fa[i],i);
		tot=0,dfs(1);
		cout<<tot<<"\n";
	}
	return 0;
}

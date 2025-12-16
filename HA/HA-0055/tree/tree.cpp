#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m;
struct node{
	int nxt,y;
}e[N];
int head[N],tot;
void add(int x,int y){
	e[++tot]={head[x],y};
	head[x]=tot;
}
set<int>s[N];
int c[N];
long long sum;
void solve(int x){
	s[x].clear();
	s[x].insert(c[x]);
	for(int i=head[x];i;i=e[i].nxt){
		int y=e[i].y;
		solve(y);
		if(s[x].size()<s[y].size()) swap(s[x],s[y]);
		for(auto i:s[y]){
			s[x].insert(i);
		}
	}
	int it=0;
	bool flag=1;
	for(auto i:s[x]){
		if(i!=it){
			sum+=it;
			flag=0;
			break;
		}
		it++;
	}
	if(flag) sum+=it;
}
long long ans;
void dfs(int x){
	if(x==n+1){	
		sum=0;
		solve(1);
		ans=max(ans,sum);
		return;
	} 
	for(int i=0;i<n;i++){
		c[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		tot=0;
		memset(head,0,sizeof(head));
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/

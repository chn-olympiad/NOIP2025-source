#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005,M=1610;
int val[N*2],to[N*2],head[N],nxt[N*2],cnt=0,n,m;
struct node {
	int val,eznum=0,keznum=0;
	int fa;
} p[N];
//void add(int u,int v) {
//	cnt++;
//	nxt[cnt]=head[u];
//	to[cnt]=v;
//	head[u]=cnt;
//}
int mp[4005][4005];
//int dfs(int u,int dep) {
////	if(dep==m-1){
////		p[u].val=p[u].eznum;
////		return 1+p[u].eznum+1;
////	}
//	if(p[u].eznum==0) {
//		return 0;
//	}
//	int res=INT_MIN;
//	for(int i=head[u]; i; i=nxt[i]) {
//		res=max(res,dfs(i,dep+1));
//
//	}
//	if(res==0) {
//		return 1+p[u].eznum+1;
//	}else{
//		return
//	}
//
//
//}

void solve1() {
	cout<<1+p[1].eznum+1<<"\n";
	return;
}
int F(int u) {
	if(!p[u].eznum) p[u].eznum=-1;
	return 1+p[u].eznum+1;
}
void solve2() {
	int ans,res=INT_MIN,t=0;
	for(int i=1;i<=n;i++) {
		if(!mp[1][i]) continue;
//		cout<<u<<' ';
		ans=F(i);
		t+=ans;
		res=max(res,ans-1);
	}
	cout<<t+res<<'\n';
	return;
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	signed T;
	cin>>T;
	while(T--) {
		memset(mp,0,sizeof(mp));
		cin>>n>>m;
		for(int i=2; i<=n; i++) {
			int x;
			cin>>x;
			p[x].eznum++;
			mp[x][i]=1;
		}
		
//		for(int i=0;i<=2;i++){
//			cout<<edge[1][i]<<' ';
//		}
		if(m==1){
			solve1();
			continue;
		}
		if(m==2) {
			solve2();
			continue;
		}
//		int ans=dfs(1,0);
	}
	return 0;
}

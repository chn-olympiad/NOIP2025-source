#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000005;
int n,m;
int head[N],nxt[N],to[N],cnt;
void add(int u,int v){
	nxt[++cnt]=head[u];
	to[cnt]=v;
	head[u]=cnt;
}
int fa[N];
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>fa[i];
	cout<<n<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}
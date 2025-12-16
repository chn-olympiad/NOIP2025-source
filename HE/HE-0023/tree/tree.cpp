#include<bits/stdc++.h>
#define ll long long 
#define int long long 
#define ls p<<1
#define rs p<<1|1
using namespace std;
const int N=8050;
const ll P=998244353;
ll read() {
	ll x=0;short f=1;char c=getchar();
	while(c<'0'||c>'9') { if(c=='-')f=-1;c=getchar(); }
	while(c>='0'&&c<='9') { x=x*10+c-'0';c=getchar(); }
	return x*f;
}

bool MB_1;

int T,n,m,fa[N],siz[N],dep[N],val[N],mx,ans,res;
bitset<10> bs[N];

vector<int > b[N];



void DP(int p) {
	bs[p].reset();bs[p][val[p]]=1;
	for(int i:b[p]) {
		DP(i);bs[p]|=bs[i];
	}
	for(int i=0;i<=8;i++) if(!bs[p][i]) { ans+=i;break; }
}

void dfs(int nw) {
	if(nw>n) {
		ans=0;
		DP(1);res=max(res,ans);
		return;
	}
	for(int i=0;i<=n;i++) val[nw]=i,dfs(nw+1),val[nw]=0; 
}

bool MB_2;

signed main() {
	cerr<<fabs(&MB_2-&MB_1)/1024/1024<<"MB\n";
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) {
		cin>>n>>m;mx=0;ans=0;res=0;
		for(int i=1;i<=n;i++) b[i].clear(),bs[i].reset();
		for(int i=2;i<=n;i++) b[fa[i]=read()].push_back(i);
		if(n<=20) {dfs(1);
			cout<<res<<"\n";
		}
	}
	return 0;
}

// And in that light, I found deliverance.
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const int DC=1;
const ll mod=0;
const int N=0;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b,ll p=mod){ll s=1;for(;b;b>>=1,a=a*a%p)if(b&1)s=s*a%p;return s;}

int n,m,dep[4005],H;
int f[4005],sz[4005];
vector<int>v[4005],st[4005];
int va[4005];
void dfs(int now){
	for(auto i:v[now]){
		dfs(i);
		for(auto j:st[i])st[now].pub(j);
	}
	st[now].pub(now);
}
int buc[4005],ANS;
int calc(){
	int ans=0;
	for(int i=1;i<=n;i++){
		for(auto j:st[i])++buc[va[j]];
		int x=0;
		while(buc[x])++x;
		ans+=x;
		for(auto j:st[i])--buc[va[j]];
	}
	return ans;
}
void dfss(int now){
	if(now>n){
		ANS=max(ANS,calc());
		return;
	}
	for(int i=0;i<=n;i++)va[now]=i,dfss(now+1);
}

void __INIT__(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
void __SOLVE__(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2;i<=n;i++)cin>>f[i],v[f[i]].pub(i);
	ANS=0;
	dfs(1);
	dfss(1);
	cout<<ANS<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	__INIT__();
	int T;DC?cin>>T,1:T=1;
	while(T--)__SOLVE__();
	return 0;
}
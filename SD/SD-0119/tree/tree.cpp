#include<bits/stdc++.h>
bool Mst;
#define ll long long
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se second
#define foru(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define ford(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define dbg exit(0)
#define dbge(x) {cerr<<#x<<'='<<x<<'\n';exit(0);}
#define dbgn(x) {cerr<<#x<<'='<<x<<'\n';}
#define ass asserrt
#define ins insert
#define sz(x) (int)x.size()
#define inf 10000000000000ll
#define HLY "HLY_GOES_TO_THU"
using namespace std;

const int N=13,mod=998244353;

void Max(int &x,int y){x=max(x,y);}
void Min(int &x,int y){x=min(x,y);}
int lb(int x) {return x&(-x);}
void Add(int &x,int y){x+=y;x%=mod;x+=mod;x%=mod;}
void Mul(int &x,int y){x=1ll*x*y%mod;}
int gt(int x,int y){return (x>>y)&1;}

int n,m;
int f[18][1<<18];
int tmp[1<<18];
vector<vector<int> > g(8005);


int calc(int x){
	int res=0;
	foru(i,0,n){
		if(gt(x,i)==0){
			res=i;
			break;
		}
	}
	return res;
}


void dfs(int u){
	
	
	foru(i,0,n-1)
		f[u][1<<i]=0; 
	foru(i,0,(1<<n))
		tmp[i]=-inf;
	for(auto v:g[u]){
		dfs(v);
		foru(i,0,(1<<n)-1){
			if(f[u][i]<0)
				continue;
			foru(j,0,(1<<n)-1){
				if(f[v][j]<0)
					continue;
				Max(tmp[i|j],f[u][i]+f[v][j]);
			}
		}
		foru(i,0,(1<<n)-1){
			f[u][i]=tmp[i];
			tmp[i]=-inf;
		}
	} 
	foru(i,0,(1<<n)-1){
		if(f[u][i]<0)
			continue;
		f[u][i]+=calc(i);
	}
}

namespace m2{

void solve(){
	if(m==1){
		cout<<1<<'\n';
	}
	else {
		cout<<n+2<<'\n';
	}
}
	
}


bool Med;

signed main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _;
	cin>>_;
	while(_--){
		cin>>n>>m;
		foru(i,1,n){
			g[i].clear();
		}
		
		foru(i,2,n){
			int p;
			cin>>p;
			g[p].pb(i);
		}
		foru(i,0,n)
		foru(j,0,(1<<n)-1)
		f[i][j]=-inf;
		dfs(1);
		int ans=0;
		foru(i,0,(1<<n)-1){
			Max(ans,f[1][i]);
		}
		cout<<ans<<'\n';
	}










	return 0;
}


//检查文件读写
//检查多测清空
//检查空间大小
//没思路就拼包



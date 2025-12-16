#include<bits/stdc++.h>
using namespace std;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define int long long
#define ull unsigned long long
#define ld long double
#define endl '\n'
#define inf 0x7f7f7f7f
#define pii pair<int,int>
#define fir first
#define sec second
#define lb(x) (x&-x)
const int N=3001,M=5e4+1;
int n,m,a[M],l[N],r[N],pw[N];
int sm[M],st[N][N][12];
deque<int> q;
bitset<N> f;
bool fl=1;

inline int ask(int x,int l,int r){
	int t=pw[r-l+1];
	return max(st[x][l][t],st[x][r-(1<<t)+1][t]);
}

signed main(){
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	for(int i = 2;i<N;++i) pw[i]=pw[i>>1]+1;
	memset(st,-0x7f,sizeof(st));
    freop("query");
//------------------------------------------
	cin >> n;
	for(int i = 1;i<=n;++i) cin >> a[i],a[i]=a[i-1]+a[i];
	cin >> m;
	for(int i = 1;i<=m;++i){
		cin >> l[i] >> r[i],fl&=(l[i]==r[i]);
		for(int j = l[i];j<=r[i];++j) f[j]=1;
	}
	if(fl){
		for(int i = 1;i<=m;++i){
			int x=l[i];ull ans=0;
			while(!q.empty()) q.pop_back();
			for(int j = 1;j<=n;++j){
				while(!q.empty()&&j-q.front()<x) q.pop_front();
				sm[j]=a[j+x-1]-a[j-1];
				while(!q.empty()&&sm[q.back()]<sm[j]) q.pop_back();
				q.push_back(j),ans^=(ull)j*sm[q.front()];
			}
			cout << ans << endl;
		}
		return 0;
	} 
	for(int i = 1;i<=n;++i) if(f[i]){
		while(!q.empty()) q.pop_back();
		for(int j = 1;j<=n;++j){
			while(!q.empty()&&q.front()<j-i+1) q.pop_front();
			sm[j]=a[j+i-1]-a[j-1];
			while(!q.empty()&&sm[q.back()]<sm[j]) q.pop_back();
			q.push_back(j),st[j][i][0]=sm[q.front()];
		}
	}
	for(int i = 1;i<=n;++i)
		for(int j = n;j;--j)
			for(int k = 1;j+(1<<k)-1<=n;++k)
				st[i][j][k]=max(st[i][j][k-1],st[i][j+(1<<k-1)][k-1]);
	for(int i = 1;i<=m;++i){
		ull ans=0;
		for(int j = 1;j<=n;++j)
			ans^=(ull)j*ask(j,l[i],r[i]);
		cout << ans << endl;
	}
	return 0;
}


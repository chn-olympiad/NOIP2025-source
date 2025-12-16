#include<bits/stdc++.h>
#define qwq cout<<'\n'
#define qaq return
#define exq exit(0)
#define rep(x,y,z) for(int x=y;x<=z;++x)
#define per(x,y,z) for(int x=y;x>=z;--x)
#define pb push_back(0)
#define fi first
#define se second
#define pii pair<int,int>
#define cmin(x,y) x=min(x,y)
#define cmax(x,y) x=max(x,y)
#define int long long
using namespace std;
using ll=long long;
using ull=unsigned long long;
using i128=__int128;
bool sta__;
constexpr int N=3077;
constexpr int INF=1e18+55;
constexpr int mod=998244353;
void IOS(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
//	cout.tie(0);
}
void Document(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
int n,m;
int a[N];
int f[N][N];
int qz[N];
int v[N];
void sol(int l,int r){
	rep(i,1,n) v[i]=-INF;
	ull aa=0;
	rep(i,1,n){
		per(o,i,1){
			int jk=qz[i]-qz[o-1];
			int le=i-o+1;
//			cout<<le<<' ';
			if(le>=l&&le<=r){
				cmax(v[i],jk);
			}
			if(le>r) break;
			int po;
//			cout<<le<<' ';
			if(le>=l){
				int fg=r-le;
//				cout<<fg<<' ';
				jk+=f[i+1][fg];
//				cout<<f[i+1][fg];
//				qwq;
			}
			else{
				int fg=r-l;
				le=l-le;
				po=i+le;
//				cout<<po;
				jk=qz[po]-qz[o-1];
				jk+=f[po+1][fg];
			}
			cmax(v[i],jk);
		}
//		cout<<v[i]<<' ';
		ull op=0;
		op+=v[i];
		op*=i;
		aa^=op;
	}
	cout<<aa;
	qwq;
}
bool end__;
signed main(){
	IOS();
	Document();
	cin>>n;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) qz[i]=qz[i-1]+a[i];
	rep(i,1,n){
		f[i][1]=a[i];
		rep(o,i+1,n){
			int jk=o-i+1;
			f[i][jk]=max(f[i][jk-1],qz[o]-qz[i-1]);
		}
	}
	cin>>m;
	rep(i,1,m){
		int l,r;
		cin>>l>>r;
		sol(l,r);
	}
	qaq 0;
}

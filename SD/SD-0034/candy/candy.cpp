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
constexpr int N=2e5+55;
constexpr int INF=1e18+55;
void IOS(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
//	cout.tie(0);
}
void Document(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
int n,m;
int x,y;
struct as{
	int a,b;
	bool operator < (const as&it) const{
		return a<it.a;
	}
}e[N];
int ans;
// 8.42
signed main(){
	IOS();
	Document();
	cin>>n>>m;
	y=INF;
	rep(i,1,n){
		cin>>e[i].a>>e[i].b;
		cmin(y,e[i].a+e[i].b);
	}
	sort(e+1,e+1+n);
	int qz=0;
	rep(i,1,n){
		qz+=e[i].a;
		if(m>=qz){
			int mm=m-qz;
			int jk=mm/y;
			jk*=2;
			jk+=i;
			cmax(ans,jk);
		}
	}
	int jk=m/y;
	jk*=2;
	cmax(ans,jk);
	cout<<ans;
	qaq 0;
}

#include<bits/stdc++.h>
#define mk make_pair
using namespace std;
mt19937 engine(chrono::steady_clock().now().time_since_epoch().count());
const int pMod=1;
const int MAXN=1e5+5;
const long long inf=1e18;
int Add(int x,int y) {
	if((x+=y)>=pMod) x-=pMod;
	return x;
}
int Mul(int x,int y) {
	return 1ll*x*y%pMod;
}
void AddC(int &x,int y) {
	if((x+=y)>=pMod) x-=pMod;
}
void MulC(int &x,int y) {
	x=1ll*x*y%pMod;
}
long long qPow(long long u,long long k) {
	long long Ans=1;
	while(k) {
		if(k&1) Ans=Ans*u%pMod;
		k/=2;
		u=u*u%pMod;
	}
	return Ans;
}
long long inv(long long u) {
	return qPow(u,pMod-2);
}
int n;
long long m;
struct info {
	long long x,y;
	bool operator < (const info &oth) const {
		return x<oth.x;
	}
}a[MAXN];
long long Solve()
{
	sort(a+1,a+n+1);
	long long Min=inf;
	for(int i=1;i<=n;i++) {
		Min=min(Min,a[i].x+a[i].y);
	}
	long long res=0,Ans=0;
	for(int i=0;i<=n;i++) {
		if(i) res+=a[i].x;
		if(res>m) break;
		Ans=max(Ans,i+2ll*(long long)((m-res)/Min));
	}
	return Ans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
	}
	cout<<Solve()<<"\n";
	return 0;
}


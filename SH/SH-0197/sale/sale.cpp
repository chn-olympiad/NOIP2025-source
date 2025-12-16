#include<bits/stdc++.h>
#define FILE(X) freopen(X".in","r",stdin); freopen(X".out","w",stdout);
#define ll long long
const int N=5030,mod=998244353;
int n,m;
ll a[N];
struct Candy{
	ll a; int b;
	bool operator<(Candy c) {
		return a*c.b<c.a*b;
	}
}c[N];
ll sum;

inline ll sqr(ll x) { return x*x%mod; }

ll quipow(ll a,ll b) {
	if(!b) return 1;
	else return sqr(quipow(a,b>>1)%mod)*(b&1?a:1)%mod;
}

bool check() {
	int total=m,min1=-1,max2=-1,max1=-1,i;
	for(i=0;i<n;i++) {
		if(total<c[i].b) break;
		total-=c[i].b;
		if(c[i].b==1) min1=i;
	}
	if(total&&~min1) {
		for(;i<n;i++) {
			if(c[i].b==1&&max1==-1) max1=i;
			if(c[i].b==1&&max2==-1) max2=i;
			if(max1!=-1&&max2!=-1) break;
		}
		if(~max2&&~max1) {
			return c[max2].a<=c[min1].a+c[max1].a;
		}
		else return true;
	}
	else return true;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	FILE("sale");
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>m;
		sum=0;
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a,a+n);
		for(int i=0;i<(1<<n);i++) {
			for(int j=0;j<n;j++) {
				c[i]={a[i],bool(i&(1<<j))+1};
			}
			sort(c,c+n);
			if(check()) sum++;
		}
		cout<<sum<<"\n";
	}
	return 0;
}

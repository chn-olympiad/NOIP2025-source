#include<bits/stdc++.h>
#define ll long long
#define mp make_pair
#define pii pair<int,int>
#define db double
#define pb push_back
using namespace std;

const int MAXX=5e3+10;
const ll P=998244353;

int type,T;
int n,m;
ll a[MAXX],inv[MAXX],mul[MAXX];
ll m2[MAXX];
bool cmp(int x,int y) { return x>y; }
void init() {
	inv[0]=inv[1]=mul[0]=mul[1]=m2[0]=1ll;
	for(int i=2;i<MAXX;i++) inv[i]=inv[i-1]*i%P;
	for(int i=2;i<MAXX;i++) mul[i]=mul[P%i]*(P-P/i)%P;
	for(int i=2;i<MAXX;i++) mul[i]=mul[i-1]*mul[i]%P;
	for(int i=1;i<MAXX;i++) m2[i]=m2[i-1]*2%P;
}
ll C(int a,int b) {
	if(a<b) return 0;
	return inv[a]*mul[a-b]%P*mul[b]%P;
}
void sol1() {
	ll ans=0;
	for(int i=0;i<=n;i++) {
		if(i>=m||m>=(2*n-i)||i==0||i==n||((i<m)&&((m-i)%2==0))) (ans+=C(n,i))%=P;
	}
	cout<<ans<<'\n';
}
ll sol2() {
	ll res=0;
	for(int x=1;x<=n;x++) {
		for(int y=1;y<x;y++) {
			if(x==y||a[x]*2<=a[y]) continue;
			for(int k=y-1;k<=x-2;k++) {
				ll n1=m-2-k;
				if(n1<0) break;
				(res+=C(k,n1)%P)%=P;
//				cout<<x<<" "<<y<<" "<<k<<" add "<<C(k,n1)<<'\n';
			}
		}
	}
	return res%P;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>type>>T;
	init();
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(type==18) { sol1(); continue; }
		if(type==10||type==11||type==12||type==19||type==20) { cout<<sol2()%P<<'\n'; continue; }
		sort(a+1,a+1+n,cmp);
		int ans=0;
		for(int x=1;x<=n;x++) {
			for(int z=x+1;z<=n;z++) {
				for(int y=1;y<z;y++) {
					if(y==x||a[x]+a[z]>=a[y]||a[y]>2*a[x]||(a[y]==2*a[x]&&y<x)) continue;
					if(x<y) {
						ll n1=y-1-1,tot=m-1-1-(y-x-1)*2;
						if(tot<n1) continue;
						(ans+=C(n1,tot-n1)*m2[n-z]%P)%=P;
					}
					else {
						for(ll k=y-1;k<=x-2;k++) {
							ll n1=m-1-1-k;
							if(n1<0) break;
							(ans+=C(k,n1)*m2[n-z]%P)%=P;
						}
					}
				}
			}
		}
//		cout<<"ans = "<<ans<<'\n';
		(ans+=sol2()%P)%=P;
//		cout<<"ans = "<<ans<<'\n';
		cout<<((m2[n]%P-ans%P)%P+P)%P<<'\n';
	}

	return 0;
}
/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671 
*/

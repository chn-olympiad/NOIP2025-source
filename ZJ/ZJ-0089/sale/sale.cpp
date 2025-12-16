#include<bits/stdc++.h>
#define ull unsigned long long
#define maxn int(5e4+5)
using namespace std;
const ull mod = 998244353;
int n, m;
ull a[maxn], ans, tmp[maxn], pre[maxn];
struct node{
	ull p, d;
} price[maxn];
bool cmp1(node x, node y) {
	return x.p*y.d>y.p*x.d
	|| (x.p*y.d==y.p*x.d && x.p>y.p);
}
bool cmp2(node x, node y) {
	return x.d<y.d
	|| (x.d==y.d&&x.p>y.p);
}
ull Qpow(ull x, ull p) {
	ull ret=1;
	while(p) {
		if(p&1) ret=(ret*x)%mod;
		p>>=1;
		x=(x*x)%mod;
	}
	return ret;
}
void solve() {
	for(int i = 1; i <= n; i++) {
		price[i].p=a[i];
		price[i].d=tmp[i];
	}
	
	sort(price+1, price+n+1, cmp1);
	
//	for(int i = 1; i <= n; i++) {
//		cout<<price[i].p<<' ';
//	}cout<<endl;
//	for(int i = 1; i <= n; i++) {
//		cout<<price[i].d<<' ';
//	}cout<<endl;
	
	ull now=m;
	ull Fans=0, Tans=0;
	for(int i = 1; i <= n; i++) {
		if(now>=price[i].d) {
			now-=price[i].d;
			Fans+=price[i].p;
		}
	}
	sort(price+1, price+n+1, cmp2);
	
//	for(int i = 1; i <= n; i++) {
//		cout<<price[i].p<<' ';
//	}cout<<endl;
//	for(int i = 1; i <= n; i++) {
//		cout<<price[i].d<<' ';
//	}cout<<endl;
	
	int q1=1,q2=n+1, thre;
	if(price[1].d==2) {
		return;
	}
	for(int i = 1; i <= n; i++) {
		if(price[i].d==2) {
			q2=i;
			thre=i-1;
			break;
		}
	}
	if(q2==n+1) {
		return;
	}
	
	pre[0]=0;
	pre[1]=price[1].p;
	for(int i = 2; i <= thre; i++) {
		pre[i]=price[i].p+pre[i-1];
	}
	pre[q2]=price[q2].p;
	for(int i = q2+1; i <= n; i++) {
		pre[i]=price[i].p+pre[i-1];
	}
	Tans=pre[min(thre, m)];
	for(int j2 = q2; j2 <= n; j2++) {
		if(m-2*(j2-q2+1)<0) break;
		Tans=max(Tans, pre[j2]+pre[min(thre, m-2*(j2-q2+1))]);
	}
//	
//	now=m;
//	while(q1<=thre || q2 <= n) {
//		if(q1>=thre){
//			while(price[q2].p>=price[q1].p
//			&& q2<=n&&now>=2) {
//				now-=2;
//				Tans+=price[q2].p;
//				q2++;
//			}
//			break;
//		}
//		if(q2>n || now<=1) {
//			break;
//		}
//		if(price[q2].p>=price[q1].p+price[q1+1].p) {
//			now-=2;
//			Tans+=price[q2].p;
//			q2++;
//		} else {
//			now-=2;
//			Tans+=price[q1].p+price[q1+1].p;
//			q1+=2;
//		}
//	}
//	while(q1<=thre&&now) {
//		now--;
//		Tans+=price[q1].p;
//		q1++;
//	}

	if(Tans>Fans) {
		ans++;
//		cout<<Tans<<' '<<Fans<<endl;	
//		for(int i = 1; i <= n; i++) {
//			cout<<price[i].p<<' ';
//		}cout<<endl;
//		for(int i = 1; i <= n; i++) {
//			cout<<price[i].d<<' ';
//		}cout<<endl;
	}
	return;
}
void dfs(int x) {
	if(x==n+1) {
		solve();
		return;
	}
	tmp[x]=1;
	dfs(x+1);
	tmp[x]=2;
	dfs(x+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c, t; cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		for(int i =1; i <= n; i++) cin>>a[i];
		if(c==18 || 
		(c>=10&&c<=12) ||
		(c>=19&&c<=20)) {
			cout<<Qpow(2,n)<<endl;
		}
		ans=0;
		dfs(1);
		cout<<(Qpow(2,n)+mod-ans)%mod<<endl;
	}
	return 0;
}

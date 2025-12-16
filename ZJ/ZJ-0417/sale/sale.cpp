#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N = 2e5+5;
ll read(){
	ll x=0,f=1;char s=getchar();
	while(!isdigit(s)){
		if (s == '-') f=-1;
		s=getchar();
	}while(isdigit(s)){
		x=1ll*x*10+s-'0';
		s=getchar();
	}return 1ll*x*f;
}
ll qp(ll a,ll b) {
	ll ans = 1;
	while(b) {
		if(b&1) ans = ans*a%mod;
		b>>=1ll;
		a=a*a%mod;
	}return ans;
}
int n,m;
struct node {
	int id,val,num;
}a[N];
bool cmp(node x,node y) {
	if (x.val!=y.val) return x.val<y.val;
	return x.id<y.id;
}
ll fac[N],ifac[N];
void init(){
	fac[0] = ifac[0] = 1;
	for(int i=1;i<N;i++) fac[i] = 1ll*fac[i-1]*i%mod;
	ifac[N-1] = qp(fac[N-1],mod-2);
	for(int i=N-2;i;i--) ifac[i] = 1ll*ifac[i+1]*(i+1)%mod;
}
ll calc(int x,int y) {
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
void solve1(){//m==2
	ll ans = qp(2,n);
	for(int i=2;i<=n;i++) {
		if (a[1].val<a[i].val*2) {
			ans = ((ans - qp(2,n-i))%mod+mod)%mod;
			continue;
		}
		for(int j=i+1;j<=n;j++) {
			//w[i]=w[j]=1;
			if (a[1].val>=2*(a[i].val+a[j].val)) continue;
			//hefa
			ans = ((ans - qp(2,n-j))%mod+mod)%mod;
		}
	}
//	for(int i=1;i<=n;i++) {
//		for(int j=i+1;j<=n;j++) {
//			ans = (ans + qp(2,n-j))%mod;
//		}
//	}
	printf("%lld\n",ans);
}
void solve(){
	printf("%lld\n",qp(2,n));
}
node tmp[N],d[N];
bool cmp1(node x,node y) {
	if (x.val*y.num != x.num*y.val) return x.val*y.num>x.num*y.val;
	if (x.val != y.val) return x.val>y.val; 
	return x.id<y.id;
}
int vis[N];
bool check(){
	for(int i=1;i<=n;i++) tmp[i]=d[i],vis[i]=0;
	sort(tmp+1,tmp+n+1,cmp1);
	int now = m;
	for(int i=1;i<=m;i++) {
		if (now >= tmp[i].num){
			now -= tmp[i].num,vis[i]=1;
//			if (tmp[i].num == 1) 
		} 
	}
	int lft = now ;
	for(int i=1;i<=n;i++) {
		if (vis[i]) continue;
		if (tmp[i].num == 1) continue;
		int cnt = 0-lft;
		int us = 0,sum = 0;
		for(int j=i-1;j;j--){
			if (tmp[j].num == 1 && vis[j]&&cnt<=1) {
				cnt ++ ;
				us++;sum += tmp[j].val;
//				tmp[i].val -= tmp[j].val;
				//if (tmp[i].val<0) return false;
			}
		}
		if (sum < tmp[i].val&&us){
//			for(int i=1;i<=n;i++) printf("%d(%d) ",tmp[i].val,vis[i]);
//			puts("<- ");
//			for(int i=1;i<=n;i++) printf("%d ",d[i].num);
//			puts(" ");
			return false;
		}
		break;
	}
//	for(int i=1;i<=n;i++ ) printf("%d(%d) ",tmp[i].val,vis[i]);
//	puts(" ");
	return true;
}

ll dfs(int pos){
	if (pos == n+1) return check()?1:0;
	d[pos].val = a[pos].val ;
	d[pos].id = pos;
	d[pos].num = 1;
	ll res = 0;
	res = (res + dfs(pos + 1))%mod ;
	d[pos].num = 2;
	res = (res + dfs(pos+1))%mod;
	return res;
}
void bru(){
	printf("%lld\n",dfs(1));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),_=read();
	init();
	while(_--){
		n=read(),m=read();
		bool B = true,A=true;
		for(int i=1;i<=n;i++){
			a[i].val=read(),a[i].id=i;
			if (i!=1&&a[i].val!=a[i-1].val) A=false;
			if (a[i].val<=500000000) B = false;
		} 
		sort(a+1,a+n+1,cmp);
		bru();
		if (m==2&&n>20) solve1();
		else if (A) solve();
		//else if (B) sv();
		else bru();
	}
	
	
	
	return 0;
}/*
0 1
3 2
1 3 5
*/

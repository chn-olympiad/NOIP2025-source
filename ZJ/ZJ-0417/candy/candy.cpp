#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef __int128 ll ;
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
int n,cnt;
ll m,a[N],b[N];
struct node {
	ll val,num;
	bool operator <(const node &b) {
		if (b.num == num) return val<b.val;
		return 1ll*val*b.num<1ll*num*b.val;
	}
}p[N<<1];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();
	m=read();
	cnt = 0;
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		p[++cnt].val = a[i];
		p[cnt].num = 1;
		p[++cnt].val = a[i]+b[i];
		p[cnt].num = 2;
	}
	sort(p+1,p+cnt+1);
	ll ans = 0;
	ll lst = 0;
	for(int i=1;i<=cnt&&m>0;i++){
		if (p[i].num == 2) {
			if (m<p[i].val) continue;
			if (m/p[i].val<(m+lst)/p[i].val) {
				m += lst;
				ans -- ;
			}
			ll y = 2ll*(m/p[i].val);
			ans += y;
			m=m%p[i].val;
		}else {
			if (m>=p[i].val) m -= p[i].val,ans ++,lst=p[i].val;	
		}
	} 
	printf("%lld\n",ans);
	return 0;
}/*
3 15
1 7
2 3
3 1

*/

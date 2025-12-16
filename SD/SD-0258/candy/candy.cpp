#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=1;
	char ch = getchar();
	while(ch<'0' || '9'<ch){
		if(ch == '-') f=-1;
		ch = getchar();
	}
	while('0'<=ch && ch<='9'){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}
const int N=1e5+10,inf = 1e9+10;
int n,val[N];
ll m,s[N],mn,id1;
struct Obj{
	int x,y,id;
}a[N];
bool cmp(Obj x,Obj y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(),m = read();
	for(int i=1;i<=n;i++){
		a[i].x = read(),a[i].y = read();
		a[i].id = i;
	}
	mn = inf*4ll;
	for(int i=1;i<=n;i++){
		if(a[i].x*1ll + a[i].y < mn ){
			mn = a[i].x*1ll + a[i].y;
			id1 = a[i].id;
		}
	}//求出最大、次大的值，和id 
	//printf("mn = %lld\n",mn);
	for(int i=1;i<=n;i++){
		//if(i == id1) continue;
		//if(i > id1) val[i-1] = a[i].x;
		//else 
		val[i] = a[i].x;
	}
	//n--;
	sort(val+1,val+n+1);
	s[0] = 0;
	for(int i=1;i<=n;i++) s[i] = s[i-1]+val[i]*1ll;
	ll ans = 0;
	for(int i=0;i<=n;i++){
		//printf("i = %d:\n", i);
		ll hv = i;
		if(m < s[i]) continue;
		ll rem = m-s[i];
		//printf("rem = %lld\n", rem);
		hv += (rem/mn)*2ll;
		//printf("hv = %lld\n", hv);
		ans = max(ans, hv);
	}
	cout<<ans<<"\n";
	return 0;
}
/*
2 10
4 1
3 3
*/

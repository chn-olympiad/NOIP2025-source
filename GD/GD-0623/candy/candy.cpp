#include<bits/stdc++.h>
#define ll long long
//using namespace std;
const int N = 1e5+5;
const int M = 1e7+5;
const int inf = 1e9+7;
const ll INF = 1e18+7;
struct Pos{
	ll x,y;
	bool operator <(const Pos &u)const{
		return u.x>x;
	}
}e[N]; 
ll m,ans,n,x[N],y[N],num,tot;
inline ll read(){
	ll x = 0 ,f = 1;
	char ch = getchar();
	while(ch <'0'|| ch >'9'){
		if(ch == '-') f = -1;
		ch = getchar(); 
	}
	while(ch >= '0' && ch <= '9'){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}
inline ll chark(ll mid){
	ll tom = m;
	ll minn = INF;
	tom -= ans*mid;
	ll pos = 0;
	pos += mid<<1;
	int v=1,tut;
	while(tom > 0&&v <= n&&e[v].x<minn){
		if(minn > e[v].y){
			minn = e[v].y;
			tut = v;
		}
		tom -= e[v++].x;
		pos++;
	}
	while(tom > 0&&e[v].x>=minn){
		tom -= e[tut].y;
		pos++;
		if(tom < 0) pos--;
		tom -= e[tut].x;
		pos++;
	}
	if(tom < 0){
		pos--;
	}
	return pos;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	n = read(),m = read();
	ans = INF; 
	for(int i =1 ;  i <= n ; i++){
		e[i].x = read(),e[i].y = read();
		ans = std::min(ans,e[i].x+e[i].y);
	}
	std::sort(e+1,e+n+1);
	num = 0;
	ll copy = m;
	ll p = m/ans;
	m -= ans*p;
	num += p<<1;
	int u = 1;
	while(m > 0){
		m -= e[u++].x;
		num++;
	}
	if(m < 0){
		num--;
	}
	m = copy;
//	std::cout << num << std::endl;
	ll l = p>>1, r = p;
	while(l <= r){
		ll mid = (l+r)>>1;
		ll huh = chark(mid);
//		std::cout << huh << " " << mid << std::endl;
		if(huh >= num){
			tot = huh;
			ll o = 1;
			while(huh == tot&&o+mid<=p){
				tot = chark(mid+o);
				o++;
			}
			if(tot > huh){
				l = mid+o;
				num = tot;
			}
			else{
				r = mid-1;
				num = huh;
			}
		}
		else{
			l = mid+1;
		}
	}
	printf("%lld",num);
	return 0;
} 

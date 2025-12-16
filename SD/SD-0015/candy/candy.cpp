#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
const int N=1e5+5; 
ll n,m;
ll x[N],y[N];
vector<ll>vec;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n,m);
	for(int i=1;i<=n;i++) {
		read(x[i],y[i]);
		vec.push_back(x[i]+y[i]);
	}
	sort(vec.begin(),vec.end());
	
	ll cur=m/vec[0];
	ll ans=2*cur,cnt=2*cur;
	m-=cur*vec[0];
	
	sort(x+1,x+n+1);
	
	for(int i=1;i<=n;i++) {
		if(m<x[i]) {
			ll t=(x[i]-m+vec[0]-1)/vec[0];
			if(t>cur) break;
			cnt-=2*t; 
			m+=t*vec[0];
			cur-=t;
		}
		m-=x[i];
		cnt++;
		ans=max(ans,cnt);
	}
	
	printf("%lld",ans);
	return 0;
}

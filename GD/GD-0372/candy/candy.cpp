#include<iostream>
#include<algorithm>
using namespace std;
using ll = long long;
template<typename T>
void rd(T &s){
	s=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)){
		s=(s<<1)+(s<<3)+(c-48);
		c=getchar();
	}
}
const int N=1e5+5,inf=0x3f3f3f3f;
int n;
ll m;
ll xmin=inf,ans;
struct Candy{
	ll x,y;
	bool operator<(const Candy &oth)const{
		return x+y<oth.x+oth.y;
	}
}c[N];
void solve(){
	if(m>=xmin) ans=1;
	ll tmp=0;
	ll res=m%(c[1].x+c[1].y);
	if(res>=xmin) tmp++;
	tmp+=(m/(c[1].x+c[1].y))*2;
	ans=max(ans,tmp);
	
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	rd(n),rd(m);
	for(int i=1;i<=n;i++){
		rd(c[i].x),rd(c[i].y);
		xmin=min(xmin,c[i].x);
	}
	sort(c+1,c+1+n);
	solve();
	printf("%lld",ans);
	return 0;
}

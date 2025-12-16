#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll inf = 0x3f3f3f3f3f3f;
const int maxn = 1e5+10;
int n;
ll m,x[maxn],mi,y,ans,c;
bool flag;
void del(ll x){
	if(x <= m){
		m -= x;
		ans ++;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m),mi = inf;

	for(int i = 1;i <= n;i ++) scanf("%lld%lld",x+i,&y),mi=min(mi,x[i]+y);
	x[n+1] = inf;
	sort(x+1,x+1+n);
	for(int i = 1;i <= n;i ++){
		if( (x[i]<<1)> mi) break;
		if( (x[i]<<1)< mi){
			if((x[i+1]<<1)>mi){
				if(m >= x[i] &&(m/mi == (m-x[i])/mi) ) del(x[i]);
				break;
			}
			del(x[i]);
		}
		if( (x[i]<<1)==mi) flag = true;
	}
	c = m/mi;
	ans += c<<1;
	m -= c*mi;
	if(flag) del(mi>>1);
	//~ cout << flag <<' '<<m<<' '<<mi;
	printf("%lld",ans);
	return 0;
}
/*
2 10
4 1
3 3
 
 
3 15
1 7
2 3
3 1
*/

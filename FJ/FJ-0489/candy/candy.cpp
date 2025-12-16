#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct _ns{
	int x,y,i;
}ns[100005];
int xy=LLONG_MAX,xyi;
int ss=0,s;
bool cmp(_ns u,_ns v){
	return u.x<v.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&ns[i].x,&ns[i].y);
		ns[i].i=i;
		xy=min(xy,ns[i].x+ns[i].y);
	}
	ss=m/xy*2;
	sort(ns+1,ns+1+n,cmp);
	for(int i=1;i<=n;i++){
		m-=ns[i].x;
		s=i;
		if(m<0)break;
		s+=m/xy*2;
		ss=max(ss,s);
	}printf("%lld",ss);
	return 0;
}

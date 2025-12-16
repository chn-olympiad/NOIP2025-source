#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,s=2e9,ans,t,q,p;
struct edge{
	long long x,y;
}b[N];
bool cmp(edge a,edge b){
	return a.x<b.x;
}
bool cmp2(edge a,edge b){
	return a.y<b.y;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&b[i].x,&b[i].y);
		if(b[i].x+b[i].y<s){
			s=b[i].x+b[i].y;
		}
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m-b[i].x<0 || b[i].x>s/2) break;
		else{
			t=i;
			ans++;
			m-=b[i].x;
		}
	}
	ans+=((m/s)<<1);
	m%=s;
	sort(b+1,b+t+1,cmp2);
	q=1;p=t;
	b[0].x=1e9+10; b[0].y=1e9+10;
	while(1){
		t=min(b[q].y,b[p].x);
		if(m<t) break;
		else{
			ans++; m-=t;
			if(b[q].y<b[p].x) q++;
			else p++;
		}
	}
	cout<<ans;
	return 0;
}

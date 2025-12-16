#include<bits/stdc++.h>
using namespace std;
long long n,x,y,minp=1e18;
long long m,ans1;
struct candy{
	long long p,t;
}a[100005];
bool cmp1(candy x,candy y){
	if(x.p==y.p) return x.t>y.t;
	return x.p<y.p;
}
long long min(long x,long y){
	if(x<=y) return x;
	else return y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i].p=x*2;
		a[i].t=1;
		minp=min(minp,x+y);
	}
	a[0].p=minp;
	a[0].t=2;
	sort(a,a+n+1,cmp1);
	for(int i=0;i<=n;i++){
		if(a[i].t==1&&m<a[i].p/2) break;
		if(a[i].t==1){
			ans1++;
			m-=a[i].p/2;
		}
		if(a[i].t==2){
			if(m<a[i].p) continue;
			ans1+=m/a[i].p*2;
			m-=m/a[i].p*a[i].p;
		}
	}
	cout<<ans1;
	return 0;
}

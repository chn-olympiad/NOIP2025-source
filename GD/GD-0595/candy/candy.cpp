#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
const int INF=2147483647;
long  long ans,sum,summ;
long long n,m,d=INF;
long long zd; 
long long s[MAXN]; 
struct Edge{
	long long x,y;
}a[MAXN];
bool cmp2(Edge p,Edge q){
	return p.x<q.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		d=min(d,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp2);
	zd=m/d*2;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].x;
		zd=max(zd,i+(m-s[i])/d*2);
	}
	cout<<zd;
	return 0;
}

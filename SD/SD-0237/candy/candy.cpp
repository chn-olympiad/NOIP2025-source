#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5; 
const ll INF=0x3f3f3f3f3f3f3f3f;
int n;ll m;
ll mi=INF;
ll ans=0;
struct node{
	ll x,y;int id;
}a[N],b[N];
ll m1=INF,m2=INF,m1i,m2i;
struct node2{
	double w;int id;int idd;
	bool operator < (const node2 &b) const{
		return w>b.w;
	} 
};
priority_queue<node2> q,q2;
bool cmp(node x,node y){
	if(x.x==y.x) return x.y<y.y;
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mm=m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		if(a[i].x<a[i].y){
			if(a[i].x+a[i].y<=m1) m1=a[i].x+a[i].y,m1i=i;
		}
		if(a[i].x>=a[i].y){
			if(a[i].x+a[i].y<=m2) m2=a[i].x+a[i].y,m2i=i;
		}
		b[i]=a[i];
		b[i].id=i;
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(i!=m1i&&i!=m2i) continue;
		ll sm=0,anss=0;
		m=mm;
		ll cnt=m/(a[i].x+a[i].y);
		anss+=cnt*2;
		m-=cnt*(a[i].x+a[i].y);
		if(a[i].x<=m) anss++;
		ans=max(ans,anss);
		anss=0;
		ll pre=0;
		for(int j=1;j<=n;j++){
			if(i==j) continue;
			anss=0;
			pre++;
			sm+=b[j].x;
			m=mm;
			if(sm>m) break;
			anss=pre;
			m-=sm;
			cnt=m/(a[i].x+a[i].y);
			anss+=cnt*2;
			m-=cnt*(a[i].x+a[i].y);
			if(a[i].x<=m) anss++;
			ans=max(ans,anss);
		}
	}
	printf("%lld\n",ans);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
const ll INF=1e10;
struct Candy{ll x,y,id;} a[N];
ll n,m,idmin,minn=INF,cnt,idnow;
bool flag=0;
bool cmp(const Candy&a,const Candy&b){
	return a.x<b.x;
}
bool cmp2(const Candy&a,const Candy&b){
	return a.y<b.y;
}
ll solve1(){
	sort(a+1,a+1+n,cmp);
	ll sum=0;
	ll num=0;
	for(int i=1;i<=cnt;++i){
		if(sum+a[i].x<=m){
			sum+=a[i].x;
			num++;
		}
		else return num;
	}
	if(flag&&sum+a[idnow].y<=m){
		num++;
		sum+=a[idnow].y;
	}
	num+=(m-sum)/minn*2;
	sum+=(m-sum)/minn*minn;
	if(sum+a[idnow].x<=m){
		sum+=a[idnow].x;
		num++; 
	}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;++i){
		if(sum+a[i].y<=m&&a[i].x*2<=minn){
			sum+=a[i].y;
			num++;
		}
	}
	return num;
}
ll solve2(){
	sort(a+1,a+1+n,cmp);
	ll sum=0;
	ll num=0;
	for(int i=1;i<=cnt-1;++i){
		if(sum+a[i].x<=m){
			sum+=a[i].x;
			num++;
		}
		else return num;
	}
	if(flag&&sum+a[idnow].y<=m){
		num++;
		sum+=a[idnow].y;
	}
	num+=(m-sum)/minn*2;
	sum+=(m-sum)/minn*minn;
	if(sum+a[idnow].x<=m){
		sum+=a[idnow].x;
		num++; 
	}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;++i){
		if(sum+a[i].y<=m&&a[i].x*2<=minn){
			sum+=a[i].y;
			num++;
		}
	}
	return num;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		if(a[i].x+a[i].y<minn||(a[i].x+a[i].y==minn&&a[i].x>a[idmin].x)){
			idmin=i;
			minn=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;++i){
		if(a[i].id==idmin) idnow=i;
		if(a[i].x*2<=minn) cnt++;
	}
	if(a[idnow].x*2<=minn) flag=1;
	ll ans=max(solve1(),solve2());
	cout<<ans<<endl;
}

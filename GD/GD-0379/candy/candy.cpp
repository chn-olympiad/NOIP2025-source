#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct sgs{
	long long x,y,s,id;
}a[N]; 
long long n,m,minn,ans,t,tt;
bool cmp(sgs a,sgs b){
	if(a.s==b.s) return a.x<b.x;
	return a.s<b.s;
}
bool cmp1(sgs a,sgs b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		if(i==1) minn=a[i].s;
		else minn=min(minn,a[i].s);
	}
	sort(a+1,a+1+n,cmp);
	a[1].id=1;
	sort(a+1,a+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(a[i].x*2<minn&&m>=a[i].x){
			m-=a[i].x;
			ans++;
			if(!a[i].id) a[i].id=2;
		}
		else{
			break;
		}
	}
	tt=m%minn;
	t=m/minn;
	ans+=t*2;
	for(int i=1;i<=n;i++){
		if(a[i].id==0){
			if(tt>=a[i].x){
				tt-=a[i].x;
				ans++;
			}
		}
		else{
			if(tt>=a[i].y){
				tt-=a[i].y;
				ans++;
			}
		}
	}
	cout<<ans<<"\n";
	return 0;
}

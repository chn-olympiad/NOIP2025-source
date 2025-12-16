//!noip@Nov29,2025:dream
#include <bits/stdc++.h> 
using namespace std;
long long n,m;
struct node{
	long long x,y,s;
}a[200005];
bool cmp(node q,node p){
	return q.x<p.x;
}
long long mina=1e18,la=0;
long long ans=0,wz;
long long qz[200005];
int main(){
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		if(mina==a[i].s){
		    if(a[i].x>la){
		    	mina=a[i].s;
		    	la=a[i].x;
			}
		}
		else if(mina>a[i].s){
			mina=a[i].s;
			la=a[i].x; 
		}
	}
	sort(a+1,a+1+n,cmp);
	for(long long i=1;i<=n;i++){
		if(a[i].x==la&&a[i].s==mina){
			for(long long j=i+1;j<=n;j++){
				a[j-1].x=a[j].x;
				a[j-1].y=a[j].y;
				a[j-1].s=a[j].s;
			}
			break;
		}
	}
	for(long long i=1;i<=n;i++){
		qz[i]=qz[i-1]+a[i].x;
	}
	for(long long i=0;i<n;i++){
		long long g=m-qz[i];
		long long da=i;
		da+=((g/mina)*2);
		g%=mina;
		if(g>=la) da++;
		ans=max(ans,da);
	}
	cout<<ans;
	return 0;
}//0.25s O(n) 100pts

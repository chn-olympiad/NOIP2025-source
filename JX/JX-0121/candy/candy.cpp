#include<bits/stdc++.h>
using namespace std;
struct xy{
	long x,y;
};
bool c(xy p,xy q){
	return (p.x<q.x)||((p.x==q.x)&&(p.y<q.y));
}
long long m,su,mi,mn,mm;
int n;
xy a[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	cin>>a[1].x>>a[1].y;
	mi=a[1].x+a[1].y;
	for(int i=2;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if((a[i].x+a[i].y)<mi){
			mi=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+n+1,c);
	for(int i=1;i<=n;i++){
		if(a[i].x*2<mi){
			m-=a[i].x;
			if(m<0)break;
			su++;
		}
		else{
			mn=a[i].x;
			break;
		}
	}
	if(m>=mi){
		su+=2*(m/mi);
		m=m%mi;
	}
	if(m>=mn)su++;
	cout<<su;
	return 0;
}

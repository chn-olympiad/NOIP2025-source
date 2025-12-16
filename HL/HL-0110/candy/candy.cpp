#include<bits/stdc++.h> 
using namespace std;
long long n,m,mx=1,d,as;
struct awa{
	long long x;
	long long y;
} a[100005];
bool cmp(awa l,awa r){
	return l.x<r.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	for (int i=1;i<=n;i++){
		if (a[mx].x+a[mx].y>a[i].x+a[i].y){
			mx=i;
		}
	}
	as=(m/(a[mx].x+a[mx].y))*2;
	for (long long i=1;i<=n;i++){
		d+=a[i].x;
		if (d>m){
			break;
		}
		as=max(as,i+2*((m-d)/(a[mx].x+a[mx].y)));
	}
	cout<<as;
	return 0;
}

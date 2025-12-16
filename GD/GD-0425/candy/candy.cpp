#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#define ll long long
using namespace std;
const int N=100005;
ll n,m,ans;
struct pr{
	ll x,y;
	bool operator < (const pr &t)const {
		if(x+y==t.x+t.y){
			return x<t.x;
		}
		else{
			return (x+y)<(t.x+t.y);
		}
	}
};
pr a[N];
bool cmp(pr q,pr w){
	return q.x<w.x;
}
int checker(ll num){
	ll mm=m,anss=0;
	for(int i=2;i<=num;i++){
		if(a[i].x<=a[1].x+a[1].y){
			mm-=a[i].x;
			anss++;
		}
	}
	return anss+(mm/(a[1].x+a[1].y))*2+(mm%(a[1].x+a[1].y)>=a[1].x?1:0);
}
ll mid;
double l,r;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
//	mm=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n);
	sort(a+2,a+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<endl;
//	}
	for(int i=2;i<=n;i++){
		if(a[i].x<=a[1].x+a[1].y){
			r++;
		}
	}
	r++;
//	for(int i=1;i<=r;i++){
//		cout<<checker(i)<<" "; 
//	}
//	cout<<endl;
	while(r-l>1){
		
		double x1=1.0*(l*2+r)/3;
		double x2=1.0*(l+2*r)/3;
//		cout<<x1<<" "<<x2<<"\n";
		if(checker(x1)>=checker(x2)){
			r=x2;
		}
		else{
			l=x1;
		}
	} 
//	cout<<l<<" "<<r<<"\n";
	cout<<max(checker(l),checker(r));
//	cout<<max(ans+(m/(a[1].x+a[1].y))*2+(m%(a[1].x+a[1].y)>=a[1].x?1:0),(mm/(a[1].x+a[1].y))*2+(mm%(a[1].x+a[1].y)>=a[1].x?1:0));
	return 0;
} 

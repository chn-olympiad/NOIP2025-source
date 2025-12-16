#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,mnv=0x7fffffff,ans;
struct A{
	ll x,y,v;
}a[100005];
bool cmp(A B,A C){
	return B.x<C.x;
}
int main(){
	freopen("candy.in","r",stdin);//wa6
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].v=a[i].x+a[i].y;
		mnv=min(mnv,a[i].v);
	}
	sort(a+1,a+1+n,cmp);
	int i=1;
	for(;i<=n;i++){
		if(m-a[i].x>=0&&a[i].x<=mnv/2){
			m-=a[i].x;
			ans++;
		}
		else break;
	}
	ans+=m/mnv*2;
	m%=mnv;
	for(;i<=n;i++){
		if(m-a[i].x>=0){
			m-=a[i].x;
			ans++;
		}
		else break;
	}
	cout<<ans;
	return 0;
}

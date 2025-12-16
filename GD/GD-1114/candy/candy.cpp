#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,l=1e15,s,y,t,u;
struct qq{
	ll a,b;
}a[100005];
bool cmp(qq a,qq b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
		if(l>a[i].a+a[i].b)l=a[i].a+a[i].b;
	}
	y=m/l;
	m=m-y*l;
	t=y*2;
	s=t;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].a){
			m-=a[i].a;
			t++;
		}
		else{
			u=a[i].a-m;
			u=(u-1)/l+1;
			if(y>=u){
				y-=u;
				m+=u*l;
				t-=u*2;
			}
			if(m>=a[i].a){
				m-=a[i].a;
				t++;
			}	
		}
		s=max(s,t);
	}
	printf("%lld",s);
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=2e5+100;
struct aaa{
	ll a,b;
	double p;
}a[N];
bool cmp(aaa x,aaa y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	scanf("%lld%lld",&n,&m); 
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
		a[i].p=(a[i].a+a[i].b)/2.0;
	}        
	sort(a+1,a+n+1,cmp);
	double minn=a[1].p;
	int id=1;
	for(int i=2;i<=n;i++)
		if(minn>a[i].p) minn=a[i].p,id=i;
	ll sum=0,ans=m/(a[id].a+a[id].b)*2;
	for(int i=1;i<=n;i++){
		sum+=a[i].a;
		if(sum<=m)ans=max(ans,i+(m-sum)/(a[id].a+a[id].b)*2);
		else break;
	}
	cout<<ans;
	return 0;
}

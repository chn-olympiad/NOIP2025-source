#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+5;
ll n,m,ans,res;
ll t[N];
struct node{
	ll x,y,z,d,jud;
	bool operator<(const node &b) const {
		if (jud==1&&b.jud==1) return d<b.d;
		if (jud==1&&b.jud==2) return d<b.z;
		if (jud==2&&b.jud==1) return z<b.d;
		if (jud==2&&b.jud==2) return z<b.z;
	}
}a[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	ll mn=1e18;
	for (int i=1;i<=n;i++) {
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y,a[i].d=a[i].x+a[i].x;
		mn=min(mn,a[i].z);
	} 
	for (int i=1;i<=n;i++){
		if (a[i].z==mn) a[i].jud=2;
		else a[i].jud=1;
	}
	sort(a+1,a+1+n);
	for (int i=1;i<=n;i++){
		if (a[i].jud==1&&m>=a[i].x) m-=a[i].x,ans++,t[i]=a[i].y;
		else {
			if (a[i].jud==2&&m>=a[i].z) res=ans-1+(m+a[i-1].x)/a[i].z*2,ans+=2*(m/a[i].z),m=m-(m/a[i].z)*a[i].z;
			t[i]=a[i].x;
//			printf("-------------------m:%lld ans:%lld\n",m,ans);
		}
//		printf("%lld %lld\n",a[i].x,a[i].y);
	}
	sort(t,t+1+n);
	printf("%lld\n",max(ans+m/t[1],res));
	return 0;
} 

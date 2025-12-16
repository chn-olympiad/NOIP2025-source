#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+5,INF=2e9;
int n;
ll m;

struct Candy{
	ll a,b;
}a[N];

bool cmpa(const Candy &a,const Candy &b){
	return a.a<b.a;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mn=INF;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
		mn=min(mn,a[i].a+a[i].b);
	}
	sort(a+1,a+n+1,cmpa);
	ll sum=0,ans=0;
	for(int i=0;i<=n;i++){
		sum+=a[i].a;
		ans=max(ans,i+2ll*((m-sum)/mn));
	}
	printf("%lld",ans);
	return 0;
}

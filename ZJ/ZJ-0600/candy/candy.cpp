#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
#define ll long long
#define N 100001
struct node{
	ll a,b;
}d[N];
ll n,m,ans;
namespace f1{
	ll k=1145141919810,e=1;
	bool cmp(node x,node y){
		return x.a<y.a;
	}
	inline void solution(){
		sort(d+1,d+n+1,cmp);
		for(ll i=1;i<=n;i++){
			if(k>d[i].a+d[i].b){
				k=d[i].a+d[i].b;
			}
		}
		for(;d[e].a*2<k && m>=d[e].a && e<=n;e++){
			ans++;
			m-=d[e].a;
		}
		ans+=(m/k)*2;
		m%=k;
		for(;m>=d[e].a && e<=n;e++){
			ans++;
			m-=d[e].a;
		}
		return;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&d[i].a,&d[i].b);
	}
	f1::solution();
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

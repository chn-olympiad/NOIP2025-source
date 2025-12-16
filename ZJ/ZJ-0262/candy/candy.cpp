#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e5+5;

struct people{
	ll x,y,sum;
}p[N];
bool cmp(people a,people b){
	return a.x<b.x;
}
int main(){
	
//	system("fc candy.out candy7.ans");
//	freopen("candy7.in","r",stdin);
//	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ll n,m;
	scanf("%lld%lld",&n,&m);
//	printf("%lld\n",m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&p[i].x,&p[i].y);
//		printf("%lld %lld\n",p[i].x,p[i].y);
		p[i].sum=p[i].x+p[i].y;
	}
	ll mins=p[1].sum;
	ll ans=0;
	for(int i=1;i<=n;i++){
//		printf("%lld\n",p[i].sum);
		mins=min(mins,p[i].sum);
//		minn=min(minn,p[i].x);
	}
	
	sort(p+1,p+n+1,cmp);
	ll pre=0;
	for(int i=0;i<=n;i++){
		pre+=p[i].x;
		ans=max(ans, i+ ((m-pre)/mins)*2  );
	}
//	while(p[pos+1].x*2<mins && pos<n){
//		ans++;
//		//printf("haha");
//		pos++;
//		m-=p[pos].x;
//	}
//	
//	ans+=(m/mins)*2;
//	m%=mins;
//	
//	for(int i=pos+1;i<=n;i++){
//		if(p[i].x<=m){
//			ans++;
//			m-=p[i].x;
//		}
////		printf("%lld %lld\n",p[i].x,p[i].y);
//	}
//	if(m>=minn) ans++;
	printf("%lld\n",ans);
	
	return 0;
}
/*



*/

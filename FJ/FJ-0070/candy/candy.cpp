//Im candy
//Im so candy Im candy candycandydydydy candy Im candy candydy candy candy
//use 2.5h to solve the problem Im candy Im the candiest
//I even dont know if the code is right!
#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
const int N=1e5+5;
int n,mx;
ll m,ans,res;
struct c {
	ll x,y,sum;
} a[N];
bool cmp(c a,c b) {
	return a.x<b.x;
}
inline ll cal(ll x,int i) {
	return 2ll*(x/a[i].sum)+(x%a[i].sum>=a[i].x);
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y),a[i].sum=a[i].x+a[i].y;
	sort(a+1,a+1+n,cmp),mx=1;
	for(int i=1;i<=n;i++) if((cal(m,i)>cal(m,mx))||(cal(m,i)==cal(mx,i)&&a[i].sum>a[mx].sum)) mx=i,ans=cal(m,i);
	for(int j=1;j<=n;j++) {
		if(mx==j) continue;
		if(m<=0) break;
		res++,m-=a[j].x;
		ans=max(ans,res+cal(m,mx));
	}
//	printf("%lld\n",cal(m,mn));
	printf("%lld",ans);
	return 0;
}
//DPPDDDPDPDPPDPDPPDDPPPDPDPDPDDDPPPPDP
//greedy
//freopen("club.in","r",stdin);

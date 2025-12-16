#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
int n;
ll m,ans;
struct candy{
	ll x,y,tot,id;
}a[N];
bool cmp1(candy x,candy y){
	if(x.tot==y.tot) return x.x<y.x;
	else return x.tot<y.tot;
}
bool cmp2(candy x,candy y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].tot = a[i].x+a[i].y;
		a[i].id = i;
	}
	sort(a+1,a+n+1,cmp1);
	ll xx = a[1].x,yy=a[1].y, tot = a[1].tot;
	ll tmp=0,cnt;
	tmp += 2*(m/tot);
	m %= tot;
	cnt = tmp;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m >= a[i].x){
			m -= a[i].x;
			tmp++;
		}
		else {
			tmp--;
			if(cnt%2) m+=yy;
			else m+=xx;
			cnt--;
			if(m>=a[i].x){
				m-=a[i].x;
				tmp++;
			}
		}
		ans = max(ans,tmp);
	}
	printf("%lld\n",ans);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
const ll N=1e5+5;
const ll inf=1e18;
struct rumia{
	ll x,y;
	bool bel;
}t[N];
int n;
int id;
ll val_min=inf,idx;
ll m,ans;
//每次买糖，剩下的钱多肯定好
bool cirno(rumia x,rumia y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&t[i].x,&t[i].y);
		if(val_min>t[i].x+t[i].y){
			val_min=t[i].x+t[i].y;
			id=i;
			idx=t[i].x;
		}
	}
	t[id].bel=true;
	sort(t+1,t+n+1,cirno);
	for(int i=1;i<=n;i++){
		if(t[i].bel)continue;;
		if(val_min<t[i].x+t[i+1].x){
			if((m)/(val_min)==(m-t[i].x)/(val_min)){
				m-=t[i].x;
				ans++;
			}
			break;
		}
		if(m<t[i].x)break;
		ans++;
		m-=t[i].x;
	}
	ll ftmp=m/val_min;
	m-=ftmp*val_min;
	ans+=ftmp*2;
	if(m>=idx){
		m-=idx;
		ans++;
	}
	printf("%lld",ans);
	return 0;
}
//rp++

#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,num,rem,tem;
struct pricess{
	ll xx,yy;
} p[100005];
bool cmp2(pricess x,pricess y){
	return x.xx<y.xx;
}
ll ans,sum;
bool isans;
void change(ll req){
	if(num&1){
		ll f=(req-rem)/sum;
		if(req-rem-f*sum>p[1].xx)num -= f*2+2,rem += (f+1)*sum;
		else if(req-rem-f*sum>0)num -= f*2+1,rem += f*sum+p[1].xx;
		else num -= f*2,rem += f*sum;
	}else{
		ll f=(req-rem)/sum;
		if(req-rem-f*sum>p[1].yy)num -= f*2+2,rem += (f+1)*sum;
		else if(req-rem-f*sum>0)num -= f*2+1,rem += f*sum+p[1].yy;
		else num -= f*2,rem += f*sum;
	}
	if(num<0)isans=1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i = 1;i<=n;++i){
		cin>>p[i].xx>>p[i].yy;
	}
	ll minn=1;
	for(ll i = 2;i<=n;++i){
		if((p[i].xx+p[i].yy==p[minn].xx+p[minn].yy && p[i].xx<p[minn].xx) || p[i].xx+p[i].yy < p[minn].xx+p[minn].yy){
			minn=i;
		}
	}
	swap(p[1],p[minn]);
	tem = m/(p[1].xx+p[1].yy),num=tem*2,rem=m-tem*(p[1].xx+p[1].yy);
	if(rem >= p[1].xx)++num,rem-=p[1].xx;
	sort(p+2,p+n+1,cmp2);
	ans = num,sum=p[1].xx+p[1].yy;
	for(ll i = 2;i<=n;++i){
		if(isans)break;
		if(rem>=p[i].xx){
			ans=max(ans,num+i-1);
			rem -= p[i].xx;
		}else{
			change(p[i].xx);
			--i;
		}
	}
	cout<<ans;
	return 0;
}

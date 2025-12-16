#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll maxn=1e5+5;
ll n,m;
ll a[maxn][5];
ll ans,res=LONG_LONG_MAX,id,pos=1,cnt;
priority_queue<ll,vector<ll>,greater<ll> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		if(res>a[i][0]+a[i][1]){
			res=a[i][0]+a[i][1];
			id=i;
		}
		else if(res==a[i][0]+a[i][1]){
			if(a[i][1]>a[id][1]){
				id=i;
			}
		}
	}
	for(ll i=1;i<=n;i++) q.push(a[i][0]);
	cnt=(m/res)*2;
	ans=(m/res)*2;m%=res;
	while(!q.empty()){
		ll num=q.top();q.pop();
		if(m-num>=0){
			m-=num;ans++;
		}
		else if(m+a[id][pos]-num>=0&&cnt){
			m=m+a[id][pos]-num;pos^=1;cnt--;
		}
		else if(cnt>=2&&res+m>=num+q.top()){
			m=m+res-num;cnt-=2;ans--;
		}
		else{
			break;
		}
	}
	printf("%lld\n",ans);
	return 0;
}

//rp++
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5+5;
struct Array{
	ll value;
	bool limit;
}a[N<<1];
ll n,m,tot,ans;
bool compare(Array A,Array B){
	if(A.value==B.value) return A.limit<B.limit;
	return A.value<B.value;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		ll kind1,kind2;
		cin>>kind1>>kind2;
		a[++tot].value=kind1+kind2;
		a[tot].limit=false;
		a[++tot].value=kind1<<1ll;
		a[tot].limit=true;
	}
	sort(a+1,a+tot+1,compare);
	ll cnt=1;
	while(cnt<=tot){
		ll v=0;
		if(a[cnt].limit){
			v=a[cnt].value>>1ll;
			if(m<v) break;
			ans++;
			m-=v;
		}
		else {
			v=a[cnt].value;
			if(m>=v){
				ans+=(m/v)<<1ll;
				m%=v;
			}
		}
		cnt++;
	}
	cout<<ans;
	return 0;
}

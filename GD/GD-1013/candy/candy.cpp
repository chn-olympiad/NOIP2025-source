#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+4;
const ll inf=1e18;
ll n,m,k,lst,now,ans,minx=inf,a[N];
ll work(ll &id,ll num){
	ll sum=0,res=0;
	while(sum<=num){
		if(id>=n){
			return res;
		}
		sum+=a[++id];
		res++;
	}
	sum-=a[id--];
	lst=num-sum;
	return res-1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		a[i]=x;
		minx=min(minx,x+y);
	}
	sort(a+1,a+n+1);
	k=m/minx;
	ans=(k<<1)+work(now,m%minx);
	lst+=minx;
	for(int i=1;i<=k;i++){
		ll res=work(now,lst);
		lst+=minx;
		if(res<2){
			break;
		}
		ans+=res-2;
	}
	cout<<ans;
	return 0;
}

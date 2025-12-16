#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10,mod=998244353;
#define endl '\n'
#define V vector
#define F first
#define S second
#define P priority_queue
#define pii pair<ll,ll>
typedef long long ll;
ll n,T,c,w[N],ans,m,a[N];
struct node{
	ll a,id;
	double x;
}e[N];
inline bool cmp(node& c,node& b){
	if(c.a==b.a)return c.id<b.id;
	return c.a>b.a;
}
ll Pow(ll a,ll b){
	ll cnt=a,ans=1;
	while(b){
		if(b&1)ans=ans*cnt%mod;
		cnt=cnt%mod*cnt%mod;
		b>>=1;
	}
	return ans%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		map<ll,ll>mp;
		ll cnt=0;
		for(int i=1;i<=n;i++){
			cin>>e[i].a,e[i].id=i;
			if(!mp.count(e[i].a))mp[e[i].a]++,cnt++;
		}
		if(cnt==1){
			cout<<Pow(2,n)<<endl;
			continue;
		}
		ans=Pow(2,n);
		sort(e+1,e+n+1,cmp);
		for(int i=1;i<=n;i++)a[i]=e[i].a;
		for(int i=1;i<=n;i++){
			ll k=upper_bound(a+1,a+n+1,a[i]/2)-a;
			for(int j=k;j<i;j++){
				ll id=lower_bound(a+1,a+n+1,a[i]-a[j])-a-1;
				if(id==0){
					ans=ans-(i-k-1);
				}
				else{
					ans=ans-Pow(2,id)*(i-k-1);
				}
			}
		}
		cout<<ans<<endl;
		mp.clear();
	}
	return 0;
}


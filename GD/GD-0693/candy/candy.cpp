#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
struct node{
	ll x,y;
}a[N];
ll dp[10010],w[3*N],v[3*N];
bool cmp1(node &x,node &y){
	if(x.x==y.x) return x.y<y.y;
	return x.x<y.x;
}
bool cmp2(node &x,node &y){
	if(x.x+x.y==y.x+y.y) return x.x<y.x;
	return x.x+x.y<y.x+y.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll n,m;
	cin>>n>>m;
	bool flag=1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		flag&=(a[i].x==a[i].y);
	}
	if(n<=1e3&&m<=1e4){
		ll len=0;
		for(int i=1;i<=n;i++){
			v[++len]=a[i].x,w[len]=1;
			ll c=m/(a[i].x+a[i].y);
			for(int k=1;k<=c;k++){
				v[++len]=k*(a[i].x+a[i].y),w[len]=2*k;
				if(k*(a[i].x+a[i].y)+a[i].x<=m) v[++len]=k*(a[i].x+a[i].y)+a[i].x,w[len]=2*k+1;
			}
		}
		for(int i=1;i<=len;i++){
			for(int j=m;j>=v[i];j--){
				dp[j]=max(dp[j],dp[j-v[i]]+w[i]);
			}
		}
		cout<<dp[m]<<"\n";
	}
	if(flag){
		sort(a+1,a+n+1,cmp1);
		if(m%a[1].x==0){
			cout<<m/a[1].x<<"\n";
			return 0;
		}
		ll ans=m/a[1].x;
		m-=ans*a[1].x;
		unordered_map<ll,ll> mp;
		for(int i=2;i<=n;i++){
			mp[a[i].x]=1;
		}
		for(int i=2;i<=n;i++){
			if(mp.count(m+a[1].x-a[i].x)){
				ans++;
				break;
			}
		}
		cout<<ans<<"\n";
		return 0;
	}
	sort(a+1,a+n+1,cmp2);
	ll k=m/(a[1].x+a[1].y),ans=2*k;
	m-=k*(a[1].x+a[1].y);
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(m<a[i].x) break;
		m-=a[i].x;
		ans++;
	}
	cout<<ans<<"\n";
	return 0;
}

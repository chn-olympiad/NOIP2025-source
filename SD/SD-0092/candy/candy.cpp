#include<bits/stdc++.h>
#define ll long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ls (now<<1)
#define rs ((now<<1)|1)
#define fi first
#define se second
using namespace std;
const int N=100005;
struct node{
	ll x,y;
	friend bool operator <(node _,node __){
		return _.x<__.x;
	}
}a[N];
ll mn=0x3f3f3f3f3f3f3f3f;
int n;ll m;
ll sum[N];
ll mx=0,ans=0;
ll cei(ll x){
	if(x<0)return 0;
	ll t=x/mn;
	if(x%mn!=0)t++;
	return t;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	fastio;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	ans=(m/mn)*2;
	m%=mn;
//	cout<<mn<<' '<<ans<<' '<<m<<'\n';
	mx=ans;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
	}
	for(int i=1;i<=n;i++){
		sum[i]-=m;
//		cout<<i<<' '<<sum[i]<<' '<<cei(sum[i])<<'\n';
		mx=max(mx,ans+i-cei(sum[i])*2);
	}
	cout<<mx<<'\n';
	return 0;
}



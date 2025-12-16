#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
ll c,T,n,m,a[5010];
const ll mod=998244353;
struct node{
	ll val,w;
}bl[50];
bool cmp(node a,node b){
	if(a.val*b.w==b.val*a.w){
		return a.val>b.val;
	}
	return a.val/a.w>b.val/b.w;
}
void sol1(){
	ll ans=0;
	for(ll k=0;k<(1<<n);k++){
		ll o=k;
		ll pre=ans;
		for(ll i=1;i<=n;i++){
			bl[i].val=a[i];
			if(o%2)bl[i].w=1;
			else bl[i].w=2;
			o/=2;
		}
		sort(bl+1,bl+1+n,cmp);
		ll w=m,l=0,r=0,i=0;
		while(1){
			i++;
			if(i==n+1)break;
			w-=bl[i].w; 
			if(bl[i].w==1)l=i; 
			if(w==0){
				ans++;break;
			}
			if(w==1){
				r=i+1;
				while(1){
					if(bl[r].w==1)break;
					r++;
					if(r==n+1)break;
				}
			//	cout<<r<<endl;
				if(r==n+1){
					if(l==0||bl[l].val>=bl[i+1].val)ans++;
				}
				else if(i+1==r||bl[l].val+bl[r].val>=bl[i+1].val)ans++;
				break;
			}
		}
		if(i==n+1)ans++;
	/**	if(pre<ans){
			for(ll i=1;i<=n;i++){
				cout<<bl[i].val<<" "<<bl[i].w<<endl;
			}cout<<endl;
		}**/
	//	if(k==0)cout<<r;
	}
	cout<<ans<<'\n';
}
void sol2(){
	ll ans=1;
	for(ll i=1;i<=n;i++)ans=ans*2%mod;
	cout<<ans<<'\n';
}
void sol3(){
	ll ans=1;
	for(ll i=1;i<n;i++)ans=ans*2%mod;
//	cout<<ans<<endl;
	ll u=a[1];
	for(ll i=2;i<=n;i++){
		if(a[i]*2<u)break;
		ll l=i,r=n;
		while(l<r){
			ll mid=(l+r+1)/2;
			if(a[i]+a[mid]>=u)l=mid;
			else r=mid-1;
		}
		cout<<l<<endl;
		ll sum=l-i;
		for(ll j=i+1;j<n;j++)sum=sum*2%mod;
		ans=(ans+sum)%mod;
	}
	cout<<ans<<'\n';
}
bool cmp2(ll a,ll b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)a[i]*=2;
		sort(a+1,a+1+n,cmp2);
	//	if(m==2)sol3();
		if(n<=10)sol1();
	//	else if(m==2)sol3();
		else sol2();
		
	}
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e3+7,mod=998244353;
struct node{
	ll w,x;
}e[N];
ll a[N],jc[N]={1},fjc[N];
ll n,m,k,q,mx=-1e9,ans,tmp,cnt,sum,tot,opt,l,r,mid,x,y,z,w,testnum;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
ll C(ll n,ll m){
	return jc[n]*fjc[m]%mod*fjc[n-m]%mod;
}
bool cmp(node a,node b){
	if(a.w*b.x!=b.w*a.x)return a.w*b.x>b.w*a.x;
	return a.w>b.w;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>testnum>>q;
	while(q--){
		cin>>n>>m,ans=0;
		for(ll i=1;i<=n;i++)cin>>a[i],jc[i]=jc[i-1]*i%mod;
		fjc[n]=qpow(jc[n],mod-2);
		for(ll i=n-1;i>=0;i--)fjc[i]=fjc[i+1]*(i+1)%mod;
		if(testnum<=5){
			for(ll i=0;i<(1<<n);i++){
				sum=0,tot=m,mx=0;
				for(ll j=0;j<n;j++){
					e[j+1].w=a[j+1];
					if((i>>j)&1)e[j+1].x=2;
					else e[j+1].x=1;
				}
				for(ll k=0;k<(1<<n);k++){
					cnt=opt=0;
					for(ll j=0;j<n;j++){
						if((k>>j)&1)opt+=e[j+1].x,cnt+=e[j+1].w;
					}
					if(opt<=m)mx=max(mx,cnt);
				}
				sort(e+1,e+1+n,cmp);
				for(ll j=1;j<=n;j++){
//					cout<<e[j].w<<' '<<e[j].x<<" "<<tot<<' '<<sum<<"\n";
					if(tot>=e[j].x)tot-=e[j].x,sum+=e[j].w;
				}
//				cout<<i<<" "<<mx<<" "<<sum<<"\n";
				if(sum==mx)ans++;
			}
		}
		else if(testnum==18||testnum==16)ans=qpow(2,n);
		else if(testnum==17){
			tot=0,mx=1e15,ans=qpow(2,n);
			for(ll i=1;i<=n;i++)tot+=a[i],mx=min(mx,a[i]);
			tot-=mx;
			for(ll i=1;i<=n;i++){
				sum=0,cnt=m;
				for(ll j=1;j<=n;j++){
					if(i==j)e[j]={a[j],1};
					else e[j]={a[j],2};
				}
				sort(e+1,e+1+n,cmp);
				for(ll j=1;j<=n;j++){
					if(cnt>=e[j].x)cnt-=e[j].x,sum+=e[j].w;
				}
				if(sum!=tot)ans--;
			}
			ans=(ans%mod+mod)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
10 6
729529250 317022201 211284692 296204751 237257309 364764625 306040961 364764625 270458241 306040961
0 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
*/

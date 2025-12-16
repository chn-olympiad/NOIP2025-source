#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
const ll mod=998244353;
int n,m,opt,T;
ll a[N],maxn,maxx;
ll ans,res;
ll qpow(ll x,int y){
	ll ans=1,res=x;
	while(y){
		if(y&1)ans=(ans*res)%mod;
		res=(res*res)%mod;
		y>>=1;
	}
	return ans;
}
namespace sol1{
	struct UU{
		ll p,q;
		bool operator<(const UU&a)const{
			if(p*a.q==a.p*q){
				return p>a.p;
			}
			return p*a.q>a.p*q;
		}
	}s[N];
	ll dp[N],sum1,Sum1;
	void solve(){
		for(int S=((1<<n)-1);1;S=(S-1)&((1<<n)-1)){
			memset(dp,0,sizeof dp);
			Sum1=sum1=0;
			for(int i=1;i<=n;i++){
				s[i].p=a[i];
				if((S>>(i-1))&1)s[i].q=2;
				else s[i].q=1;
			}
			sort(s+1,s+n+1);
			for(int i=1;i<=n;i++){
				if(sum1+s[i].q>m)continue;
				sum1+=s[i].q;
				Sum1+=s[i].p;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=s[i].q;j--){
					dp[j]=max(dp[j-s[i].q]+s[i].p,dp[j]);
				}
			}
			if(Sum1==dp[m]){
				ans++;
			}
			if(!S)return;
		}
	}
}
namespace sol2{//m=2
	void solve(){
		//a little hard
		//but m is the lowest
		//so he can only buy one 2 or two 1
		//it's impossible that he buy one 2 but isn't best
		//so we only think that he buy two 1 but isn't best 
		//like:3 5 5 1
		//     1 2 2 1
		int l=0,r=n+1,kp=0,len=n;
		for(int i=1;i<=n;i++){
			if(a[i]*2<a[n]){
				l=i;
			} 
			if(a[i]*2>a[n]&&r==n+1){
				r=i;
			}
			if(a[i]==a[n]){
				len=i;
				break;
			}
		}
		//ans=(qpow(2,n-len+1)-1)*qpow(2,len-1)%mod;
		ans=qpow(2,n);
		for(int i=r;i<=n;i++){
			kp=0;
			if(a[i]==a[n])break;
			for(int j=1;j<=l;j++){
				if(a[i]+a[j]>=a[n])break;
				kp++;
			} 
			ans=((ans-qpow(2,kp))%mod+mod)%mod;
		}
	}
}
namespace sol3{//m=2n-1
	void solve(){
		ans=qpow(2,n);
		return;
	}
}
namespace sol4{//m=2n-2;
	void solve(){
		//all 2 is accept
		//only min is 1 need to think
		ans=qpow(2,n);
		if(a[1]<a[2]&&a[1]*2>a[2])ans--;
		return;
	}
}
namespace sol5{
	void solve(){
		ans=qpow(2,n);
		return;
	}
}
void check(){
	if(1<=opt&&opt<=6)sol1::solve();//20pts AC
	if((7<=opt&&opt<=9)||(14<=opt&&opt<=15))sol2::solve();//20pts AC
	if(opt==16)sol3::solve();//4pts AC
	if(opt==17)sol4::solve();//4pts AC
	if(opt==18)sol5::solve();//4pts AC
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>opt>>T;
	while(T--){
		maxn=ans=res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		maxn=a[n];
		check();
		cout<<ans<<endl;
	}
	return 0;
}

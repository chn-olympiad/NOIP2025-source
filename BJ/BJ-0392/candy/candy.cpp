#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
ll read(){
	ll k=0;char c=getchar_unlocked();bool flag=0;
	while(!isdigit(c)){if(c=='-')flag=1;c=getchar_unlocked();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar_unlocked();}
	if(flag){return -k;}return k;
}
char readc(){
	char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	return c;
}
string reads(){
	string s="";char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	while(isgraph(c)){s+=c;c=getchar_unlocked();};
	return s;
}
const int N=1e7+10;
ll n,m,a[N],b[N],dp[N];
struct node{
	ll a,b,sum;
}c[N];
bool cmp(node a,node b){
	return a.sum<b.sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		c[i].a=a[i]=read();
		c[i].b=b[i]=read();
		c[i].sum=a[i]+b[i];
	}
	if(n<=1000&&m<=10000){
		for(int i=1;i<=n;++i){
			for(int j=a[i]+b[i];j<=m;++j){
				dp[j]=max(dp[j],dp[j-a[i]-b[i]]+2);
			}
			for(int j=m;j>=a[i];--j){
				dp[j]=max(dp[j],dp[j-a[i]]+1);
			}
		}
		cout<<dp[m]<<"\n";
	}
	else{
		sort(c+1,c+1+n,cmp);
		ll num=m/c[1].sum;
		m-=num*c[1].sum;
		ll ans=num*2;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=a[i];--j)dp[j]=max(dp[j],dp[j-a[i]]+1);
		}
		cout<<ans+dp[m]<<"\n";
		//for(int i=1;i<=n;++i){
		//	for(int j=m;j>=a[i];--j){
		//		dp[j]=max(dp[j],dp[j-a[i]]+1);
		//	}
		//}
		//cout<<dp[m]+ans<<"\n";
	}
	return 0;
}

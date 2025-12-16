#include <bits/stdc++.h>//暴力都炸了，凉凉 
#define ll long long
#define mod 998244353
using namespace std;
ll dp[10005],n,m,a[5005];
ll fpow(ll x,ll p){return (p?fpow(x*x%mod,p>>1)*(p&1?x:1)%mod:1);}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	
	if(m==1){
		cout<<fpow(2,n)<<'\n';
		return;
	}
	ll ans=0;
	sort(a+1,a+1+n);
//	for(int i=1;i<=n;i++)cerr<<a[i]<<' ';cerr<<'\n';
	for(int i=0;i<(1<<n);i++){
		struct node{
			int a,w,i;
			bool operator<(const node&b)const{
				if(a*b.w!=b.a*w)return a*b.w>b.a*w;
				if(a!=b.a)return a>b.a;
				return i<b.i;
			}
		};
		vector<node> v(n);
		for(int j=0;j<n;j++)v[j]={(int)a[j+1],((i>>j)&1)+1,j+1};
		v.push_back({0,1,0});
		sort(v.begin(),v.end());
		int um=m,sum=0;
		for(auto u:v)if(u.w<=um)um-=u.w,sum+=u.a;
		memset(dp,0,sizeof(dp));
		for(auto u:v)for(int i=m;i>=u.w;i--)dp[i]=max(dp[i],dp[i-u.w]+u.a);
		if(sum!=dp[m]){
			ans++;
//			cerr<<i<<' '<<sum<<' '<<dp[m]<<'\n';
//			um=m;
//			for(auto u:v)if(u.w<=um)um-=u.w,cerr<<u.i<<' '<<u.w<<'\n';
		}
	}
	cout<<(fpow(2,n)-ans+mod)%mod<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int fw,t;
	cin>>fw>>t;
	while(t--)solve();
	return 0;
}




//#include <bits/stdc++.h>
//#define ll long long
//#define mod 998244353
//using namespace std;
//ll dp[10005],n,m,a[5005];
//ll fpow(ll x,ll p){return (p?fpow(x*x%mod,p>>1)*(p&1?x:1)%mod:1);}
//void solve(){
//	cin>>n>>m;
//	for(int i=1;i<=n;i++)cin>>a[i];
//	
//	if(m==1){
//		cout<<fpow(2,n)<<'\n';
//		return;
//	}
//	ll ans=0;
//	sort(a+1,a+1+n);
//	for(int i=1;i<=n;i++)cerr<<a[i]<<' ';cerr<<'\n';
//	for(int i=1;i<=n;i++){
//		if(a[i]==a[i-1])continue;
//		for(int j=1;j<=n;j++){
//			if(j==i)continue;
//			if(a[j]>=a[i]*2)break;
//			if(a[i]>=a[j])continue;
//			for(int x=0;x<=m;x++)dp[x]=0;
//			dp[0]=1;
//			for(int k=i+1;k<=n;k++)if(k!=j){
//				for(int i=m;i;i--){
//					if(a[k]>=a[i]*2&&i>=2)dp[i]+=dp[i-2];
//					dp[i]+=dp[i-1];
//					dp[i]%=mod;
//				}
//			}
//			ll uans=dp[max(0ll,m-3)]*(upper_bound(a+1,a+1+n,min(a[j]-a[i],a[j]/2))-a);
//			ans+=uans;ans%=mod;
//			cerr<<i<<' '<<j<<' '<<uans<<'\n';
//		}
//		
//	}
//	cout<<(fpow(2,n)-ans+mod)%mod<<'\n';
//}
//int main() {
//	ios::sync_with_stdio(0);
////	freopen("sale.in","r",stdin);
////	freopen("sale.out","w",stdout);
//	int fw,t;
//	cin>>fw>>t;
//	while(t--)solve();
//	return 0;
//}
///*
//不合法当且仅当按性价比排序后存在i<j<k满足w_j=2,w_i=w_k=1,a_i+a_k<a_j，其中i,k被选择且j未被选择，特别的，若最后钱没用完，则认为有一个w=1，a=0的物品 
//而上面情况只有仅剩1元时会出现 
//枚举i取w为1，排名比i小的必须选完
//分三类：
//无论是否除以2性价比都大于等于i的->必须要，只有用的钱数有区别，直接转移 
//除以2比i小的，不除2大于等于的 
//是否除以2都比i小的->不管 
//第二类不好算，有重复
//
//枚举j取w=2，i，k的w必须为1好算一点
//再枚举i，发现强制不能取i和j，第二类就没有额外用处，可以直接转移
//记dp_x为剩余x元的方案，并且要满足转移用的数排名都大于i 
//
//
//
//0 1
//5 4
//246265333 244638229 387883731 1627104 222404964
//*/ 

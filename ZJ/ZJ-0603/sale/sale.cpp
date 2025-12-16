#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=998244353;
struct cvb{
	int id,ori,now,mon;
} a[N],b[N];
bool xcv(cvb u,cvb v){
	if(u.now==v.now && u.ori==v.ori) return u.id<v.id;
	if(u.now==v.now) return u.ori>v.ori;else return u.now>v.now;
}
bool xcvxcv(cvb u,cvb v){
	return u.ori<v.ori;
}
bool xcv2(cvb u,cvb v){
	return u.ori*v.mon>v.ori*u.mon;
}
int n,m,t,C,zd,ans,sum[N],dp[N];
void Bl(int k){
	if(k>n) {
		for(int i=1;i<=n;i++) b[i]=a[i];
		int money=m,s=0,ss=0;
		sort(b+1,b+1+n,xcv);
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+b[i].mon;
			if(money>=b[i].mon) s+=b[i].ori,money-=b[i].mon;
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
			for(int j=min(sum[i]-b[i].mon,m-b[i].mon);j>=0;j--)
				dp[j+b[i].mon]=max(dp[j+b[i].mon],dp[j]+b[i].ori),
				ss=max(ss,dp[j+b[i].mon]);
		if(s==ss) ans++;
		return ;
	}
	a[k].now=a[k].ori*2,a[k].mon=1;Bl(k+1);
	a[k].now=a[k].ori,a[k].mon=2;Bl(k+1);
}
signed main(){
	ios::sync_with_stdio();
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>m;
		bool flag=true;ans=0;zd=0;
		for(int i=1;i<=n;i++) cin>>a[i].ori;
		sort(a+1,a+1+n,xcvxcv);
		for(int i=1;i<=n;i++) a[i].id=i;
		if(n<=10) Bl(1),cout<<ans%mod<<endl;
		else if(m==2){
			int p=0;
			for(int i=1;i<=n;i++)
				if(a[i].ori*2>a[n].ori) {p=i-1;break;}
			ans=(ans+(1<<p))%mod;
			for(int i=1;i<n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[n].ori>a[j].ori*2) continue;
//					if(a[j-1].ori/2>a[i].ori) break;
					ans=(ans+(1<<(i-1)))%mod;
//					cout<<i<<' '<<j<<' '<<ans<<endl;
				}
			}
			cout<<ans<<endl;
		}
//		else if(a[1]==a[n]){
//			
//		}
	}
	return 0;
}

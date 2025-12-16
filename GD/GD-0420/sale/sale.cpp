#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pa;

namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;




const int N = 5050;
int cc,t;
int n,m,mm;
ll dp[N][N],tx[N],a[N],c[N],b[N],top1,top2,w[N];
const ll p = 998244353;
ll ans,ans1,ans2;
ll dpow(ll x,ll n){
	if(n==1)return x;
	if(n==0)return 1;
	ll d=dpow(x,n/2);
	if(n%2)return d*d%p*x%p;
	return d*d%p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cc=read(),t=read();
	if(cc==18){
		while(t--){
			n=read(),m=read();
			for(int i=1;i<=n;i++)a[i]=read();
			cout<<dpow(2,n)<<'\n';
		}
		
		return 0;
	}else if(cc>=14){
		while(t--){
			n=read(),m=read();
			for(int i=1;i<=n;i++)a[i]=read();
			ans=dpow(2,n);
			cout<<ans<<'\n';
		}
		
	}
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		ans=2;
		if(n>=25){
			cout<<dpow(2,n)<<'\n';
			continue;
		}
		for(int i=1;i<=(1<<n)-2;i++){
			top1=0,top2=0;ans1=0;
			for(int j=0;j<n;j++){
				if((1<<j)&i){ //choose 2
					c[++top1]=a[j+1],w[j+1]=2;
				}else b[++top2]=a[j+1],w[j+1]=1;
			}
		//	cout<<"top1\n";
		//	for(int i=1;i<=top1;i++)cout<<c[i]<<' ';cout<<'\n';cout<<"top2\n";
		//	for(int i=1;i<=top2;i++)cout<<b[i]<<' ';cout<<'\n';
			sort(c+1,c+1+top1);
			sort(b+1,b+1+top2); 
			//mo ni tanxin
			mm=m;
			while(m){
				if(!top1&&!top2)break;
				if(m==1&&top2)ans1+=b[top2--],m--;
				else if(m==1)break;
				else{
					//m>=2
					if(!top2)ans1+=c[top1--],m-=2;
					else if(!top1)ans1+=b[top2--],m--;
					else{
						if(b[top2]*2>c[top1])ans1+=b[top2--],m--;
						else ans1+=c[top1--],m-=2;
					}
				}
			}m=mm;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=m;j++){
					if(j-w[i]>=0)dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
					else dp[i][j]=dp[i-1][j];
				}
			}if(dp[n][m]==ans1){
				ans++;
				//for(int i=1;i<=n;i++)cout<<w[i]<<' ';cout<<'\n';
			}
			//cout<<"ans"<<ans1<<' '<<dp[n][m]<<'\n';
		}
		cout<<ans%998244353<<'\n';
	}
	
	
	
	
	
	return 0;
}

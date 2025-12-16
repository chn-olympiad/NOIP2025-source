#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m,syc,ans;
int a[11],v[11];
int dp[11][20];
struct node{
	int s,d;
	double f;
}b[11];
bool cmp(node a,node b){
	return a.f<b.f;
}
int ksm(int a,int n){
	int cnt=a,ans=1;
	while(n){
		if(n&1){
			ans=(ans*cnt)%998244353;
		}
		n>>=1;
		cnt=(cnt*cnt)%998244353;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5){
			ans=0;
			for(int k=0;k<(1ll<<n);k++){
				memset(b,0,sizeof(b));
				memset(v,0,sizeof(v));
				for(int j=1;j<=n;j++)b[j].f=a[j]*1.0,b[j].s=a[j];
				int ki=k,l=0;
				while(ki){
					v[++l]=ki&1;
					b[l].f/=((v[l]+1)*1.0);
					b[l].d=v[l];
					ki/=2;
					//cout<<1;
				}
				sort(b+1,b+1+n,cmp);
				int km=m;
				syc=0;
				for(int i=n;i>=1;i--){
					if(km>=(b[i].d+1)){
						km-=b[i].d+1;
						syc=syc+b[i].s;
					}
				}
				//cout<<ans1<<endl;
				memset(dp,0,sizeof(dp));
				for(int i=0;i<n;i++){
					for(int j=0;j<=m;j++){
						if(j>=(v[i+1]+1))dp[i+1][j-v[i+1]-1]=max(dp[i+1][j-v[i+1]-1],dp[i][j]+a[i+1]);
						dp[i+1][j]=max(dp[i+1][j],dp[i][j]);
						//cout<<1;
					}
				}
				int jmk=-1;
				for(int j=0;j<=m;j++)jmk=max(jmk,dp[n][j]);
				if(jmk==syc)ans++;
			}
			cout<<ans<<endl;
		}else if(c==18){
			cout<<ksm(2,n)<<endl;
		}
	}
	return 0;
}
//wyz bless you 
//syc bless you 

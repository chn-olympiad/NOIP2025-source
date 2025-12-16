#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;i++)
#define rf(i,j,k) for(int i=j;i>=k;i--)
#define mm(i) memset(i,0,sizeof i)
#define rm(i) memset(i,0x3f,sizeof i)
using namespace std;
const int N=2e5+10;
const int mo=998244353;
const double pi=acos(-1.0);
int t,w[10];
int n,m,cnt;
int dp[105][105];
struct node{
	int w,id;
}a[N];
int qpow(int a,int b){
	int ans=1;
	a%=mo;
	while(b){
		if(b&1) ans*=a,ans%=mo;
		a*=a;
		a%=mo;
		b/=2;
	}
	return ans;
}
bool cmp(node x,node y){
	if(x.w==y.w){
		if(x.w*w[y.id]==y.w*w[x.id]) return x.id<y.id;
		return x.w*w[y.id]<y.w*w[x.id];
	}
	return x.w>y.w;
}
bool cmp1(node x,node y){
	return x.w<y.w;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>t>>t;
	while(t--){
		cnt=0;
		cin>>n>>m;
		f(i,1,n) cin>>a[i].w,a[i].id=i;
		if(n<=5){
			int dp[6][35]={0};
			for(int i=0;i<pow(2,n);i++){
				int op=i;
				for(int j=1;j<=n;j++) w[j]=op&1,op/=2;
				for(int j=1;j<=n;j++) if(!w[j]) a[j].w*=2;
				for(int j=1;j<=n;j++){
					for(int k=1;k<=2*m;k++){
						if(k>=a[j].w){
							dp[j][k]=max(dp[j-1][k],dp[j-1][k-a[j].w]+a[j].w);
						}
					}
				}
				int a1=dp[n][2*m];
				sort(a+1,a+n+1,cmp);
				int a2=0;
				for(int j=1;j<=n;j++){
					if(m>w[j]+1) m=m-w[j]-1,a2+=a[j].w;
				}
				if(a1==a2) cnt++;
				cnt%=mo;
			}
			cout<<cnt<<"\n";
		}
		else if(m==2){
			int ans=0;
			sort(a+1,a+n+1,cmp1);
			if(a[n].w>a[n-1].w*2) ans=(qpow(2,n)-1+mo)%mo;
			else{
				ans=(qpow(2,n-1)-1+mo)%mo;
				if(a[n-1].w+a[n-2].w>=a[n].w){
					ans=(ans+qpow(2,n-3)-1+mo)%mo;
				}
			}
			cout<<ans<<"\n";
		}
		else cout<<qpow(2,n)<<"\n";
	}
	return 0;
}
/*
1 1 1
1 2 1
1 2 2
2 1 1
2 2 1
2 2 2

1 1 2
2 1 2
*/

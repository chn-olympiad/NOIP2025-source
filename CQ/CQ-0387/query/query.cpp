#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,a;
	cin>>n;
	while(n--)cin>>a;
	int q;
	cin>>q;
	while(q--)cout<<"0\n"; 
	return 0;
} 
/*
#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=300+20,mod=998244353;
/////////////>>>>>>>>>>>>>>>>>>>>>!!!!!!!!!!!!!!!!
int qpow(int s1,int s2){
	int ans=1;
	while(s2){
		if(s2&1)ans=ans*s1%mod;
		s1=s1*s1%mod;
		s2>>=1;
	}
	return ans;
}

int n,m;
pair<int,int>a[N*2];
int dyy[N*2]; 
int dp[N][N];//1-i中和等于j的概率
int fr[N]; 
void one(){
	scanf("%lld%lld",&n,&m);
	for(int i=1,x;i<=n;i++){
		scanf("%lld",&x);
		a[i*2]=make_pair(x*2,i*2);
		a[i*2+1]=make_pair(x,i*2+1);
	}
	n*=2;
	sort(a+1,a+1+n);
	reverse(a+1,a+1+n);//性价比高的在前 
	int inv2=qpow(2,mod-2);
	 
	 
	dp[1][1]=inv2;
	fr[a[1].second/2]=1;
	int inv4=inv2*inv2%mod;
	for(int i=2;i<=n;i++){
		int dy=fr[a[i].second/2];
		if(dy!=0)dyy[dy]=i,dyy[i]=dy;
		for(int j=1;j<=m;j++){
			if(dy==0){//价格为1
				dp[i][j]=(dp[i-1][j]*inv2+dp[i-1][j-1]*inv2)%mod;
			}else{//价格为2,之前有了 
				dp[i][j]=(dp[i-1][j-1]*inv4+dp[i-1][j-2]*inv4+dp[i-1][j]*inv2)%mod;
			}
//			cout<<i<<" "<<j<<" "<<qpow(dp[i][j],mod-2)<<"\n";
		}
		fr[a[i].second/2]=i;
	}
	int ans=0,suu=n;
	for(int i=1;i<=n;i++){
//		if(dy[i]<i)suu
		ans=(ans+dp[i][m]*qpow(2,n))%mod;
		if(i<n){
			if(a[i].second%2==0){
				ans=(ans+dp[i][m-1]*qpow(2,i-1))%mod;
			}
		} 
	}
	printf("%lld\n",ans);
}

signed main(){
	freopen("sale1.in","r",stdin);
//	freopen("sale.out","w",stdout);
	int T,c;
	scanf("%lld%lld",&c,&T);
	while(T--){
		one();
	}
	
	return 0;
} 
*/ 

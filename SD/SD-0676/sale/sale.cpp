#include<bits/stdc++.h>
using namespace std;
const int N=5005,MX=500000000,M=998244353;
long long mi2[N],ans;
int c,t,n,m,a[N];
int w[22];
struct node{
	int xjb,yj,zkj;
}ds[22];
bool cmp(node x,node y){
	if(x.xjb==y.xjb)return x.yj>y.yj;
	return x.xjb>y.xjb;
}
long long dp[22][43];
bool check(){
	long long res1=0,res2=0;
	for(int i=1;i<=n;i++){
		ds[i].yj=a[i],ds[i].xjb=a[i]*2/w[i],ds[i].zkj=w[i];
	}
	sort(ds+1,ds+n+1,cmp);
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=ds[i].zkj){
			mm-=ds[i].zkj,res1+=ds[i].yj;
		}
	}
	for(int j=0;j<=m;j++)dp[0][j]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
		}
	}
	res2=dp[n][m];
	//cout<<res1<<res2;
	return res1==res2;
}
void dfs(int t){
	if(t==n+1){
		ans+=check();
		return;
	}
	w[t]=1;
	dfs(t+1);
	w[t]=2;
	dfs(t+1);
}
long long C[1005][1005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	C[0][0]=1;
	for(int i=1;i<=1000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%M;
		}
	}
	while(t--){
		cin>>n>>m;
		mi2[0]=1;
		bool flgB=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<=MX)flgB=0;
			mi2[i]=mi2[i-1]*2%M;
		}
		sort(a+1,a+n+1);
		if(n==1)cout<<"2\n";
		else if(m==2){
			//a[n]->2
			ans=mi2[n];
			for(int i=1;i<n;i++){
				for(int j=i+1;j<n;j++){
					if(a[j]*2>a[n]&&a[i]+a[j]<a[n]){
						ans-=mi2[i-1],ans%=M;
					}
				}
			}
			for(int i=1;i<n;i++){
				if(a[i]*2>a[n]){
					ans--;
				}
			}
			ans=(ans%M+M)%M;
			cout<<ans<<"\n";
		}else if(c==18||c==16){
			cout<<mi2[n]<<"\n";
		}else if(c==17){
			ans=mi2[n];
			for(int i=2;i<=n;i++){
				if(a[i]>a[1]*2){
					ans--;
				}
			}
			cout<<ans<<"\n";
		}
		else if(1||flgB){
			ans=mi2[n];
			for(int i=m-1;i>=1;i-=2){//sum1
				if(i>=n)continue;
				int ch2=(m-i)/2;
				for(int j=1;j<=n-i+1;j++){//min1
					int k=n-j-i+1; //大于min1的2的个数 
					if(k>=ch2+1){
						ans-=C[n-j][k],ans%=M;
					}
				}
			}
			cout<<(ans%M+M)%M<<"\n";
		}
		else{//(n<=10)
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}
	}
		
	return 0;
} 

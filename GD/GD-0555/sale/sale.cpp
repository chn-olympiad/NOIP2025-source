#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long C,T;
long long a[100010];
long long ans;
const long long mod=998244353;
long long dp[100010];
struct node{
	long long yuan;
	long long nowm;
	double xjb;
}b[100010];
bool cmp(node x,node y){
	if(x.xjb!=y.xjb)return x.xjb>y.xjb;
	else return x.yuan>y.yuan; 
}
long long acm[100010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=0;
		long long mg=0;
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		b[i].yuan=a[i];
	}
	for(long long p=0;p<=(1<<n)-1;p++){
		memset(dp,0,sizeof dp);
//		cout<<(1<<n)-1<<" ";
		for(long long i=0;i<n;i++){
			if(mg&(1<<i)){
				acm[i+1]=1;
			}
			else{
				acm[i+1]=2;
			}  //  
		}
		for(long long i=1;i<=n;i++){
			b[i].nowm=acm[i];
			b[i].xjb=(double)b[i].yuan/(double)acm[i];
		}
		sort(b+1,b+1+n,cmp);
		long long bmax=0;
		for(long long i=1;i<=n;i++){
			for(long long j=m;j>=b[i].nowm;j--){
				dp[j]=max(dp[j],dp[j-b[i].nowm]+b[i].yuan);
			}
		}
		
		long long sum=0;
		long long nm=m;
		for(long long i=1;i<=n;i++){
			if(nm>=b[i].nowm){
				sum+=b[i].yuan;
				nm-=b[i].nowm;
			}
		}
		if(sum==dp[m]){
			ans=(ans+1)%mod;
		}
//		for(int i=1;i<=n;i++){
//			cout<<b[i].yuan<<"-"<<b[i].nowm<<" ";
//		}
//		cout<<"  :  ";
//		for(int i=1;i<=n;i++){
//			cout<<acm[i]<<" ";
//		}
//		cout<<"   :  ";
//		cout<<sum<<" "<<dp[m]<<"\n";
		mg++;
		
	}
	cout<<ans<<"\n";
	
}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
const int N=3e3+5,M=5e4+5;
long long dp[N][N];
long long q[M],q2[M];
long long a[M],b[M];
long long anss[M];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;scanf("%d",&n);
//	cout<<n<<endl;      
	for(int i=1;i<=n;++i) scanf("%lld",a+i);
//	cout<<"ds";
	for(int i=1;i<=n;++i) b[i]=b[i-1]+a[i];
	int qq;cin>>qq;
//	cout<<endl;
//	cout<<Q<<endl;
//	return 0;
	if(n<=3000){
		for(int i=1;i<=n;++i){
			long long sum1=0;
			for(int j=i;j<=n;++j){
				sum1+=a[j];
				if(j!=i) dp[i][j]=max(sum1,dp[i][j-1]);
				else dp[i][j]=sum1;
			}
		}
	}
	while(qq--){
		int L,R;scanf("%d%d",&L,&R);
		if(L==R){
			unsigned long long ans=0;
			long long sum1=0;
			int l=1,r=0;
			for(int i=1;i<=L;++i) sum1+=a[i];
			q[++r]=sum1;	
			q2[r]=1;
			for(int i=1;i<=n;++i){
				while(l<=r&&q2[l]<=i-L) ++l;
				ans^=(unsigned long long)(i*q[l]);
				sum1-=a[i];
				if(i+L<=n){
					sum1+=a[i+L];
					while(l<=r&&sum1>=q[r]) --r;
				}
				q[++r]=sum1;
				q2[r]=i+1;
			}
			printf("%llu\n",ans);
		}
		if(L==R) continue;
		if(R<=32&&n>3000){
				unsigned long long ans=0;
			for(int i=1;i<=n;++i) anss[i]=-2e18;
			while(L<=R){
				long long sum1=0;
			int l=1,r=0;
			for(int i=1;i<=L;++i) sum1+=a[i];
			q[++r]=sum1;	
			q2[r]=1;
				for(int i=1;i<=n;++i){
					while(l<=r&&q2[l]<=i-L) ++l;
					anss[i]=max(anss[i],(i*q[l]));
					sum1-=a[i];
					if(i+L<=n){
						sum1+=a[i+L];
						while(l<=r&&sum1>=q[r]) --r;
					}
					q[++r]=sum1;
					q2[r]=i+1;
				}
				++L;
			}
			for(int i=1;i<=n;++i) ans^=(unsigned long long)(anss[i]);
			printf("%llu\n",ans);
			continue;
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){
			long long ans1=-2e18;
			for(int j=1;j<=i;++j){
				if(j+R-1<i) continue;
				int rr=j+R-1,ll=j+L-1;
				if(ll<i) ll=i;
				if(rr>n) rr=n;
				if(ll>n) continue;
				ans1=max(ans1,b[ll-1]-b[j-1]+dp[ll][rr]);
			}
		//	cout<<ans1<<endl;
			ans=ans^(unsigned long long)(i*ans1);
		//	cout<<ans1<<endl;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
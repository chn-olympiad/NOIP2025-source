#include<bits/stdc++.h>
using namespace std;
long long f[1010][10010],n,m,t,a[100010],b[100010],c,dp[15][110],ans,q;
struct node{
	long long x,z;
	double y;
}e[100010];
bool cmp1(long long a,long long b){
	return a>b;
}
bool cmp2(node A,node B){
	if(A.y==B.y){
		return A.z>A.z;
	}
	return A.y>B.y;
}
long long ksm(long long a,long long b){
	long long ans=0;
	while(1){
		if(b==0)
		break;
		if((1&b)!=0)
		ans=(ans+a)%998244353;
		b/=2;
		a=(a*a)%998244353;
		
	}
	return ans;
}
long long xs(){
	for(long long i=1;i<=n;i++){
		double x;
		x=(double)(a[i]/b[i]);
		e[i].x=i,e[i].y=x,e[i].z=a[i];
	}
	sort(e+1,e+n+1,cmp2);
	long long num=0,res=0;
	for(long long i=1;i<=n;i++){
		if(num+b[e[i].x]>m)
		continue;
		res+=a[e[i].x];
		num+=b[e[i].x];
	}
	return res;
}
long long bb(){
	for(long long i=1;i<=n;i++){
		for(long long j=0;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=b[i])
			dp[i][j]=max(dp[i-1][j-b[i]]+a[i],dp[i][j]);
		}
	}
	return dp[n][m];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie();
	cin.tie();
	cin>>c>>t;
	if(c<=5){
		while(t--){
			q++;
			cin>>n>>m;
			ans=0;
			memset(a,0,sizeof(a));
			memset(b,0,sizeof(b));
			for(long long i=1;i<=n;i++){
				cin>>a[i];
			}
			for(long long i=0;i<(1<<n);i++){
				for(long long k=1;k<=n;k++){
					if((i&(1<<(k-1)))!=0){
						b[k]=2;
					}
					else
					b[k]=1;
				}
				memset(dp,0,sizeof(dp));
				long long ans1,ans2;
				ans1=xs();
				ans2=bb();
				if(ans1==ans2)
				ans=(ans+1)%998244353;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(long long i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<ksm(2,n)<<endl;
		}
		return 0;
	}
	else{
		while(t--){
			cin>>n>>m;
			ans=0;
			for(long long i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n,cmp1);
			long long l=1;
			for(long long i=2;i<=n;i++){
				if(a[i]*2>a[1])
				l++;
				else
				break;
			}
			cout<<(ksm(2,n-1)+ksm(2,n-l)+ans)%998244353<<endl;
		}
		return 0;
	}
	return 0;
}

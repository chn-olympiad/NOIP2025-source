#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define mod 998244353
using namespace std;
const int N=5005;
int c,t,n,m,a[N],b[N],dp[N][N],s[N];
int erfen(int l,int r,int x){
	int ans=r+1;
	while(l<=r){
		int mid=(l+r)>>1;
//		cout<<l<<" "<<r<<" "<<mid<<endl;
		if(a[mid]>x) l=mid+1;
		else r=mid-1,ans=mid;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		s[0]=1;
		for(int i=1;i<=n;i++) s[i]=s[i-1]*2%mod;
//		cout<<erfen(1,n,2);
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		for(int i=1;i<=n;i++){
//			cout<<erfen(i,n,a[i]/2)<<" ";
			b[i]=s[(n-erfen(i,n,a[i]/2)+1)];
			b[i]=(b[i]+b[i-1])%mod;
		}
//		cout<<endl;
		dp[0][0]=1;
		for(int i=1;i<=n;i++) {
			dp[i][0]=1;
			for(int j=1;j<=i;j++){
				dp[i][j]+=dp[i-1][j];
				dp[i][j]+=dp[i-1][j-1];
				dp[i][j]%=mod;
			}
		}
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=i;j++){
//				cout<<dp[i][j]<<" ";
//			}
//			cout<<endl;
//		}
		int ans=0;
		for(int i=1;i<=n;i++){
			int j=m-i;
			if(j>i) continue;
			ans+=dp[i][j]*(b[i]-b[j-1])%mod;
			ans%=mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

性质a：ans=2^n
性质b：所有选2的都会排在选1的后面 
选2的会排在所有aj*2>ai||ak>=ai后,aj*2<ai||ak<ai前 
先从大到小排序 
设dpijk为现在进行到了第i个，前面有j个选2，上一个选2的是k的方案数 
1.第i个选1：->dpi+1,j,k
2.第i个选2：->dpi+1,j+1,i
sum=i+j
ans=\sum(i+j==m) \sum(j<=k<=i) dpi,j*(2^(al*2<=k的数量))
*/


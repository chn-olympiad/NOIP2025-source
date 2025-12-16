#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5005,mod=998244353;

int Case,T,n,m;
LL a[N],C[N][N],q2[N];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	C[0][0]=q2[0]=1;
	for(int i=1; i<N; i++)
		for(int j=0; j<N; j++)
			if(!j) C[i][j]=1;
			else C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	for(int i=1; i<N; i++) q2[i]=2ll*q2[i-1]%mod;
	
	cin>>Case>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		int res=0;
		for(int i=1; i<=n; i++)
			for(int j=i+1; j<=n; j++){
				if(a[j]*2<=a[i]) break;
				int sum=0;
				for(int a=max(0,m-j); a<=min(m-i-1,i-1); a++)
					sum=(sum+(LL)C[i-1][a]*C[j-i-1][m-a-i-1]%mod)%mod;
				if(a[i]>a[j]) res=(res+sum)%mod;
				int l=j+1,r=n;
				while(l<r){
					int mid=l+r>>1;
					if(a[i]>a[j]+a[mid]) r=mid;
					else l=mid+1;
				}
				if(l<=n&&a[i]>a[j]+a[l])
					res=(res+(LL)sum*(q2[n-l+1]-1)%mod)%mod;
			}
		cout<<((q2[n]-res)%mod+mod)%mod<<endl;
	}
	return 0;
}

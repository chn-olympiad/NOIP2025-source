#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
int a[N];
int mod=998244353;
int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		k/=2;
	}
	return res;
}
int dp[N];
int yc[N];
int C[N][N];
int b[N];
int hd[N];
void solve(){
	int n,m;
	cin>>n>>m;
	int sum=qpow(2,n);
//	cout<<sum<<'\n';
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++) cout<<a[i]<<' ';
	for(int i=1;i<=n;i++){
		if(a[i]==a[i-1]) hd[i]=hd[i-1]+1;
	}
//	int len=unique(a+1,a+1+n)-a;
	int ans=0;
	int xh=m-2;
	for(int i=n;i>=1;i--){
		int now=(n-i);
		int op=xh-now;
		int cs=0;
		for(int j=n;j>i;j--){
			if(a[j]%2==0){
				if(a[j]/2>=a[i]){
					cs++;
				}				
			}
			else{
				if(a[j]/2+1>a[i]){
					cs++;
				}
			}
		}
	//	cout<<i<<' '<<cs<<endl;
		yc[i]=cs;
//		cout<<i<<' '<<yc[i]<<'\n';
	}
//	cout<<1;
//	cout<<a[3]<<endl;
//	cout<<endl;
	for(int i=n;i>=1;i--){
		double now=a[i]/2.0;
///		cout<<i<<' '<<now<<' ';
		//cout<<(double)a[3]<<now<<endl;
		for(int j=i-1;j>=1&&1.0*a[j]>now;j--){
			int res=1;	
			res*=qpow(2,j-1);
			int nw=(n-j-1);		
			if(xh<nw){
				continue;
			}	
			int nd=xh-nw;
			if(nd>yc[j]) {
				continue;
			}
		//	cout<<res<<endl;
			res*=C[yc[j]][nd];
			res%=mod;
			cout<<i<<' '<<j<<' '<<res<<endl;
			ans+=res;
			ans%=mod;			
		}

	}
	cout<<(sum-ans+mod)%mod<<endl;
}
signed main(){
	ios::sync_with_stdio;
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=1;
	//	cout<<C[i][0]<<' ';
		for(int j=1;j<=i;j++){
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			C[i][j]%=mod;
	//		cout<<C[i][j]<<' ';
		}
		//cout<<endl;
	}
	while(t--){
		solve();
	}
	return 0;
}
/*
10:10 shang ce suo
0 1
3 2
1 3 5

0 1
5 5
1 3 4 5 7

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

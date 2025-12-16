#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int M=998244353;
int c,t,n,m,m1,p,r,ans,a[5140],dp[100][100];
struct G{
	double k;
	int a,p,i;
}g[100];
bool cmp(G a,G b){
	if(a.k!=b.k){
		return a.k>b.k;
	}else if(a.a!=b.a){
		return a.a>b.a;
	}else{
		return a.i<b.i;
	}
}
int fp(int b,int e){
	int ret=1;
	while(e){
		if(e&1){
			ret=ret*b%M;
		}
		b=b*b%M;
		e>>=1;
	}
	return ret;
}
signed main(){
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(0<=c&&c<=5){
			ans=0;
			for(int k=0;k<(1<<n);k++){
				for(int i=1;i<=n;i++){
					p=bool(k&(1<<(i-1)))+1;
//					cout<<p;
					g[i]={a[i]*1.0/p,a[i],p,i};
					for(int j=1;j<=m;j++){
						dp[i][j]=dp[i-1][j];
						if(j>=p){
							dp[i][j]=max(dp[i][j],dp[i-1][j-p]+a[i]);
						}
//						cout<<dp[i][j];
					}
//					cout<<",";
				}
				sort(g+1,g+n+1,cmp);
				m1=m;
				r=0;
				for(int i=1;i<=n;i++){
//					cout<<r<<" ";
					if(m1>=g[i].p){
						m1-=g[i].p;
						r+=g[i].a;
					}
					if(m1==0){
						break;
					}
				}
//				cout<<endl;
//				cout<<dp[n][m]<<","<<r<<" ";
				if(r==dp[n][m]){
					ans++;
				}
			}
			cout<<ans<<endl;
		}else if(c==18){
			cout<<fp(2,n)<<endl;
		}
	}
	return 0;
}
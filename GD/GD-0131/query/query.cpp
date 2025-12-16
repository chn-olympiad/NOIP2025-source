#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int M=5e4+10;
int n,q;
int a[M],sm[M];
int dp1[3010][3010][15];
int dp2[33][M][21];
int lg[M];
int query1(int len,int l,int r){
	int k=lg[r-l+1];
	return max(dp1[len][l][k],dp1[len][r-(1<<k)+1][k]);
}
int query2(int len,int l,int r){
	int k=lg[r-l+1];
	return max(dp2[len][l][k],dp2[len][r-(1<<k)+1][k]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	lg[0]=lg[1]=0;
	for(int i=2;i<M;i++)lg[i]=lg[i/2]+1;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sm[i]=sm[i-1]+a[i];
	cin>>q;
	if(n<=3e3){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=0;k<15;k++){
					dp1[i][j][k]=-1e18;
				}
			}
		}
		for(int len=1;len<=n;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				dp1[len][l][0]=max(dp1[len][l][0],sm[r]-sm[l-1]);
			}
		}
		for(int len=1;len<=n;len++){
			for(int j=1;j<=14;j++){
				for(int i=1;i+(1<<(j-1))<=n;i++){
					dp1[len][i][j]=max(dp1[len][i][j-1],dp1[len][i+(1<<(j-1))][j-1]);
				}
			}
		}
	}else{
		for(int i=1;i<=32;i++){
			for(int j=1;j<=n;j++){
				for(int k=0;k<21;k++){
					dp2[i][j][k]=-1e18;
				}
			}
		}
		for(int len=1;len<=32;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				dp2[len][l][0]=max(dp2[len][l][0],sm[r]-sm[l-1]);
			}
		}
		for(int len=1;len<=32;len++){
			for(int j=1;j<=20;j++){
				for(int i=1;i+(1<<(j-1))<=n;i++){
					dp2[len][i][j]=max(dp2[len][i][j-1],dp2[len][i+(1<<(j-1))][j-1]);
				}
			}
		}
	}
	
	for(ull c=1;c<=q;c++){
		int L,R;cin>>L>>R;
		ull res=0;
		if(n<=3e3){
			for(int i=1;i<=n;i++){
				int maxx=-1e18;
				for(int len=L;len<=R;len++){
					int l=max(1ll,i-len+1),r=i;
					maxx=max(maxx,query1(len,l,r));
				}
				res^=((ull)(i)*(ull)(maxx));
			}
		}else if(R<=32){
			for(int i=1;i<=n;i++){
				int maxx=-1e18;
				for(int len=L;len<=R;len++){
					int l=max(1ll,i-len+1),r=i;
					maxx=max(maxx,query2(len,l,r));
				}
				res^=((ull)(i)*(ull)(maxx));
			}
		}
		cout<<res<<endl;
	}
	
	return 0;
}

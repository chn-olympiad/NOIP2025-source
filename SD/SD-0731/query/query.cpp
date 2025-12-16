#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[50005],sum[50005],dp[50005][20],Log[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	Log[0]=-1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		Log[i]=Log[i>>1]+1;
		dp[i][i]=sum[i];
	}
	for(int i=1;i<=20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			dp[j][i]=max(dp[j][i-1],dp[j+(1<<(i-1))][i-1]);
		}
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		int ans=0,res=0;
		for(int i=1;i<=n;i++){
			int tttt=1;
			for(int j=max(tttt,i-l+1);j<=i;j++){
				int R=j+r-1,L=j+l-1,len=R-L+1;
				for(int k=L;k<=min(n,R);k++){
					res=max(res,sum[k]-sum[j-1]);
				}
			}
			ans^=res;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
I even can't get 5 pts!

STO ydh orz
        Or2 <--- ^o^
        
/bx /bx /bx /bx /bx 

//freopen

freeopen

froepen

#include<bits\stdc++.h>

int mian(){}

ccf

wo yao gei ni kou
/bangbangt

I ate 13 chocolates in 4.5h
*/

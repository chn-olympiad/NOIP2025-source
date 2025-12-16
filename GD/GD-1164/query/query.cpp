#include <bits/stdc++.h>
using namespace std;
int n,q,a[50005],LL[2005],RR[2005],L,R,maxxR,minnL=1e9;
long long sum[50005],tmp,dp[3005][3005],dp2[50005][40];
unsigned long long ans;
__int128 k[50005];
const __int128 lll1=1,lll0=0;
__int128 Maxx=(lll1<<64);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>LL[i]>>RR[i];
		maxxR=max(maxxR,RR[i]);
		minnL=min(minnL,LL[i]);
	}
	for(int i=1;i<=n;i++){
		for(int len=minnL;len<=maxxR;len++){
			tmp=-1e10;
			for(int l=max(i-len+1,1);l<=i&&l+len-1<=n;l++){
				int r=l+len-1;
				tmp=max(tmp,sum[r]-sum[l-1]);
			}
			if(maxxR<=32)dp2[i][len]=tmp;
			else dp[i][len]=tmp;
		}
	}
	for(int tq=1;tq<=q;tq++){
		ans=0;
		L=LL[tq]; R=RR[tq];
		for(int i=1;i<=n;i++){
			k[i]=-1e10;
			for(int len=L;len<=R;len++){
				if(maxxR<=32)k[i]=max(k[i],(__int128)dp2[i][len]);
				else k[i]=max(k[i],(__int128)dp[i][len]);
			}
			k[i]*=i;
			if(k[i]<lll0){
				k[i]=k[i]+Maxx;
			}
			ans=ans^k[i];
		}
		cout<<ans<<'\n';
	}
	return 0;
}

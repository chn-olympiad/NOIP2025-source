#include<bits/stdc++.h>

using namespace std;

#define int long long

const int N=5e4+10,INF=0x3f3f3f3f;

int n,q,MOD=1;
int a[N],sum[N],k[N];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R,idx=0,ans=0;
		for(int i=1;i<=n;i++)k[i]=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			int maxn=-INF;
			for(int len=L;len<=R;len++){
				int l=i-len+1,r=i+len-1;
				for(int j=l;j+len-1<=r;j++){
					if(j<=0)continue;
					maxn=max(maxn,(sum[j+len-1]-sum[j-1]));
				}
			}
			k[++idx]=maxn;
		}
		for(int i=1;i<=n;i++)k[i]*=i;
		for(int i=1;i<=n;i++)ans^=k[i];
		cout<<ans<<"\n";
	}
	return 0;
} 
/*
4
2 4 -5 1
3
1 2 
3 4
1 4
*/

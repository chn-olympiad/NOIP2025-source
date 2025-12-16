#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N=5e4+10;
int n;
int a[N];
int l,r;
int res=0,ans=0,sum[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	} 
	int Q;
	cin>>Q;
	while(Q--)
	{
		cin>>l>>r;
		for(int k=1;k<=n;k++){
			res=0;
			for(int i=1;i<=k;i++){
				for(int j=i;j<=k;j++){
					if(j-i+1<l) continue;
					if(j-i+1>=r) break;
					res=max(res,(int)(sum[j]-sum[i-1]));
				}
			}
			ans=ans^res;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}

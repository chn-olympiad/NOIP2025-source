#include<bits/stdc++.h>
#define ull unsigned long long

using namespace std;
const int N=1e3+5;
int n,a[N],ans[N],q,l,r;
signed main()
{
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		memset(ans,0xc0,sizeof(ans));
		for(int ln=l,sum;ln<=r;ln++){
			sum=0;
			for(int i=1;i<ln;i++)sum+=a[i];
			for(int i=1,j=ln;j<=n;i++,j++){
				sum=sum+a[j]-a[i-1];
				//printf("%d\n",sum);
				for(int k=i;k<=j;k++){
					ans[k]=max(ans[k],sum);
				}
			}
		}
		ull Ans=0;
		for(int i=1;i<=n;i++){
			//cout<<ans[i]<<" ";
			Ans^=(1ull*ans[i]*i);
		}printf("%llu\n",Ans);
	}
	return 0;
}

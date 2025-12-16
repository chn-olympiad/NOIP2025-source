#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q,l,r,b[N];
long long a[N],ans[3005][3005],mx,res[N],asum;
unsigned long long sum;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",b+i),a[i]=b[i];
	scanf("%d",&q);
	if(n<=3000){
		memset(ans,0x9f,sizeof(ans));
		for(int len=1;len<=n;len++)
			for(int l=1,r=len;r<=n;l++,r++){
				asum=0;
				for(int j=l;j<=r;j++)
					asum+=a[j];
				for(int j=l;j<=r;j++)
					ans[j][len]=max(ans[j][len],asum);
			}
		while(q--){
			scanf("%d%d",&l,&r),sum=0;
			for(int i=1;i<=n;i++){
				mx=LONG_LONG_MIN;
				for(int len=l;len<=r;len++)
					mx=max(mx,ans[i][len]);
				if(mx<0){
					unsigned long long tmp;
					tmp=ULONG_LONG_MAX+mx+1;
					sum^=tmp*i;
				}
				else
					sum^=((unsigned long long)i)*mx;
			}
			cout<<sum<<'\n';
		}
	}
	return 0;
}
/*
bl.exe
不会了 退役了 
*/

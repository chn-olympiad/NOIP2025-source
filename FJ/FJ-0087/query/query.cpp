#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,q,l,r,a[N];
unsigned long long ans[N],Ans;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	for(int i=1;i<=q;i++) {
		scanf("%d%d",&l,&r);
		Ans=0ull;
		for(int t=1;t<=n;t++) {
			ans[t]=0ull;
			for(int Len=l;Len<=r;Len++) {
				for(int j=1;j<=t;j++) {
					int k=j+Len-1;
					if(k<t) continue;
					unsigned long long res=0;	
					for(int s=j;s<=k;s++) res+=a[i];
					ans[t]=max(ans[t],res);
				}
			}
			Ans^=ans[t]*t;
		}
		printf("%lld/n",Ans);
	}
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
const int N=5.1e4;
int n,a[N],q,L[N],R[N];
void file(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
void input(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d%d",&L[i],&R[i]);
	}
}
namespace subBf{
	long long sum[N];
	void func(){
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int k=1;k<=q;k++){	
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				unsigned long long res=0;
				long long tep=-2e18;
				for(int l=1;l<=i;l++){
					for(int r=max(i,L[k]+l-1);r-l+1<=R[k] and r<=n;r++){
						//printf("<%d:%d %d>",i,l,r);
						tep=max(tep,sum[r]-sum[l-1]);
					}
				}
				//printf("%lld ",tep);
				res=tep*i;
				ans^=res;
			}
			printf("%llu\n",ans);
		}
		
	}
}
int main(){
	file();
	input();
	subBf::func();
	return 0;
}

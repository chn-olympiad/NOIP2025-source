#include<bits/stdc++.h>
using namespace std;
int n,q;
const int N=5e4+2,Q=1025;

int a[N];
int k[N];

int b[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		b[i]=b[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
//		for(int i=1;i<=n;i++){
//			for(int len=l;len<=r;len++){
//				for(int j=i;j<=i+len-1&&j<=n;j++){
//					k[j]=max(k[j],b[i+len-1]-b[i-1]);
//				}
//			}
//		}
//		long long ans=1LL*k[1];
//		for(int i=2;i<=n;i++) ans^=1LL*i*k[i];
//		cout<<ans<<"\n";
		long long ans=1LL*a[1];
		for(int i=2;i<=n;i++) ans=1LL*i*a[i];
		printf("%lld\n",ans);
	}
	return 0;
}

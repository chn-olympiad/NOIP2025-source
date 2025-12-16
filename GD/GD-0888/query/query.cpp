#include<bits/stdc++.h>
using namespace std;
int n,q,L,R;
long long a[50005],pre[50005],k,cans[50005][40];
unsigned long long ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i)pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;++i)
		for(int j=1;j<=32;++j)
		cans[i][j]=-1e18;
	for(int len=1;len<=32;++len)
		for(int l=1;l<=n-len+1;++l)
			for(int i=l;i<=l+len-1;++i)
			cans[i][len]=max(cans[i][len],pre[l+len-1]-pre[l-1]);
	scanf("%d",&q);
	while(q--){
		scanf("%d %d",&L,&R);
		ans=0;
		for(int i=1;i<=n;++i){
			k=-1e18;
			if(R<=32){
				for(int j=L;j<=R;++j)k=max(k,cans[i][j]);
			}else{
				for(int len=L;len<=R;++len)
				for(int l=max(1,i-len+1);l<=min(i,n-len+1);++l)
					k=max(k,pre[l+len-1]-pre[l-1]);
			}
			ans^=i*k;
		}
		cout<<ans<<endl;
	}
	return 0;
}

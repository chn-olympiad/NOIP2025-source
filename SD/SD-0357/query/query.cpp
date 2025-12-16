#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
unsigned long long qp(unsigned long long x,unsigned long long k){
	unsigned long long tot=1;
	while(k){
		if(k&1)
			tot=tot*x;
		x=x*x;
		k>>=1;
	}
	return tot;
}
const unsigned long long M=qp(2,64);
int n,a[N],q,L,R;
long long pre[N],ans[N],res;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		pre[i]=a[i]+pre[i-1];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d %d",&L,&R);
		for(int len=L;len<=R;len++){
			for(int l=1;l<=n;l++){
				long long sum=0;
				for(int r=l+len-1;r<=n;r++){
					sum=pre[r]-pre[l-1];
					for(int i=l;i<=r;i++)
						ans[i]=max(ans[i],sum);
				}
			}
		}
		for(int i=1;i<=n;i++)
			res=res^(i*ans[i]%M);
		printf("%lld",res);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}


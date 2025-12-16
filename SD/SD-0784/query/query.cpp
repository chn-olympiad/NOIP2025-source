#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
#include<stack>
#include<queue>
#define LL long long
using namespace std;
const int N=1e5+10;
const LL inf=1e12;
int n,a[N],q,L,R;
LL sum[N];
unsigned long long ans,ki;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+1ll*a[i];
	}
	scanf("%d",&q);
	while(q--){
		ans=ki=0;
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++){
			LL tmp=-inf;
			for(int l=1;l<=i;l++){
				for(int len=L;len<=R;len++){
					int r=l+len-1;
					if(i>=l&&i<=r)tmp=max(tmp,sum[r]-sum[l-1]);
				}
			}
			ki=tmp;
			ki*=1ll*i;
			ans^=ki;
		}
		printf("%llu\n",ans);
	}
	return 0;
}


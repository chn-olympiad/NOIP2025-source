#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,m,a,L,R;
long long ans,k,s[N],M=(1<<64);
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1; i<=n; i++){
		scanf("%d",&a);
		s[i]=s[i-1]+a;
	}
	scanf("%d",&m);
	while(m--){
		scanf("%d%d",&L,&R);
		ans=0;
		for(int i=1; i<=n; i++) { //初始点
			k=0;
			for(int len=L; len<=R; len++) { //区间长度
				for(int l=i-len+1; l<=i+len-1; l++) { //所有包含区间
					if(l<1)continue;
					int r=l+len-1;
					if(r>n)break;
					k=max(k,s[r]-s[l-1]);
				}
			}
			ans=(ans^((i%M)*(k%M)))%M;
		}
		printf("%lld\n",ans);
	}
	return 0;
}

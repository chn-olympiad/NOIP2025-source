#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
ll res[N],sum[N],val[N];
int q[N],n,a[N],Q;
void init(int len){
	for(int i=1;i<=n-len+1;++i)
		val[i]=sum[i+len-1]-sum[i-1];
	int h=1,t=0;
	for(int i=1;i<=n;++i){
		if(q[h]<=i-len)++h;
		if(i<=n-len+1){
			while(t>=h&&val[q[t]]<val[i])--t;
			q[++t]=i;
		}
		res[i]=max(res[i],val[q[h]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
		scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=min(n,3000);++i)
		init(i);
	scanf("%d",&Q);	
	while(Q--){
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;++i)
			res[i]=-1e18;
		for(int i=l;i<=r;++i)init(i);
		ull ans=0;
		for(int i=1;i<=n;++i)
			ans^=(ull)res[i]*i;
		cout<<ans<<'\n';
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
//const long long mod=1<<64;
long long n,q,sum[50010],a[50010];
long long tree[200010],ans;
void build(long long p,long long l,long long r){
	if(l==r){
		tree[p]=sum[l];
		return ;
	}
	long long mid=(l+r)/2;
	build(p*2,l,mid);
	build(p*2+1,mid+1,r);
	tree[p]=min(tree[p*2],tree[p*2+1]);
}
long long query(long long p,long long l,long long r,long long x,long long y){
	if(x<=l&&r<=y){return tree[p];}
	long long mid=(l+r)/2,res=1e18;
	if(x<=mid)res=min(res,query(p*2,l,mid,x,y));
	if(mid<y)res=min(res,query(p*2+1,mid+1,r,x,y));
//	cout<<l<<" "<<r<<" "<<x<<" "<<y<<" "<<res<<endl;
	return res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	build(1,0,n);
	scanf("%lld",&q);
	while(q--){
		long long L,R;
		scanf("%lld%lld",&L,&R);
		ans=0;
		for(int i=1;i<=n;i++){
			long long res=-1e18;
			for(int j=i;j<=min(i+R-1,n);j++){
				long long x=max(j-R,(long long)0),y=max(min(j-L,(long long)i-1),(long long)0);
				res=max(sum[j]-query(1,0,n,x,y),res);
			}
			ans^=i*res;
		}
		printf("%lld\n",ans);
	}
	return 0;
}

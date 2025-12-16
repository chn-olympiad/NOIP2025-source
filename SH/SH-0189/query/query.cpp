#include<bits/stdc++.h>
#define ls 2*x
#define rs 2*x+1
using namespace std;
struct seg{
	long long l,r,max,min;
}tr[200005];
long long n,q,arr[50005],sm[50005];
void build(long long l,long long r,long long x){
	tr[x].l=l;
	tr[x].r=r;
	if(l==r){
		tr[x].max=tr[x].min=sm[l];
		return;
	}
	long long mid=(l+r)>>1;
	build(l,mid,ls);
	build(mid+1,r,rs);
	tr[x].min=min(tr[ls].min,tr[rs].min);
	tr[x].max=max(tr[ls].max,tr[rs].max);
}
long long querymin(long long l,long long r,long long x){
	if(tr[x].l>r||tr[x].r<l) return 2147483647;
	if(tr[x].l>=l&&tr[x].r<=r){
		return tr[x].min;
	}
	return min(querymin(l,r,ls),querymin(l,r,rs));
}
long long querymax(long long l,long long r,long long x){
	if(l==r) return sm[l];
	if(tr[x].l>r||tr[x].r<l) return -2147483647;
	if(tr[x].l>=l&&tr[x].r<=r){
		return tr[x].max;
	}
	return max(querymax(l,r,ls),querymax(l,r,rs));
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++){
		cin>>arr[i];
	}
	for(long long i=1;i<=n;i++){
		sm[i]=sm[i-1]+arr[i];
	}
	build(1,n,1);
	cin>>q;
	for(long long i=1,lft,rt;i<=q;i++){
		unsigned long long ans=0;
		cin>>lft>>rt;
		for(long long j=1;j<=n;j++){
			long long maxn=-2147483647;
			for(long long scl=max((long long)1,j-rt+1);scl<=j;scl++){
				if(scl-1+lft>n) break;
				maxn=max(maxn,querymax(max(scl-1+lft,j),min(scl-1+rt,n),1)-sm[scl-1]);
//				cout<<querymax(max(scl-1+lft,j),min(scl-1+rt,n),1)-sm[scl-1]<<'\n';
			}
//			cout<<maxn<<'\n';
			ans^=(unsigned long long)maxn;
		}
		cout<<ans<<'\n';
	}
	return 0;
}



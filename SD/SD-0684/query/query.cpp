#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50005],sum[50005];
struct node{
	int l,r;
	int dat;
}tr[200005];
void build(int p,int l,int r){
	tr[p].l=l,tr[p].r=r;
	if(l==r){
		tr[p].dat=sum[l];
		return;
	}
	int mid=(l+r)>>1;
	build(p*2,l,mid);
	build(p*2+1,mid+1,r);
	tr[p].dat=max(tr[p*2].dat,tr[p*2+1].dat);
	return; 
}
int ask(int p,int l,int r){
	if(tr[p].l>=l&&tr[p].r<=r)return tr[p].dat;
	int mid=(tr[p].l+tr[p].r)>>1,ans=-1e18;
	if(l<=mid)ans=max(ans,ask(p*2,l,r));
	if(r>mid)ans=max(ans,ask(p*2+1,l,r));
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",a+i),sum[i]=sum[i-1]+a[i];
	build(1,1,n);
	cin>>q;
	while(q--){
		int L,R;
		scanf("%lld%lld",&L,&R);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){//第i个点 
			int maxx=-1e18;
			for(int j=max(1ll,i-R+1);j<=i&&j+L-1<=n;j++){//从j开始 
				//if(j+L-1>i)break;
				maxx=max(maxx,ask(1,max(i,j+L-1),min(n,j+R-1))-sum[j-1]);
				//cout<<j<<" "<<max(i,j+L-1)<<" "<<min(n,j+R-1)<<"\n";
			}
			//cout<<maxx<<" ";
			//cout<<"\n";
			ans^=((unsigned long long)i*(unsigned long long)maxx);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

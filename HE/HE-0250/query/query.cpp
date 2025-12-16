#include<bits/stdc++.h>
#define BIDX(x) ((x-1)/bsize)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MXN=5e4+5;
int n,q,L,R,bcnt,bsize,blb[1000];
ll a[MXN],pfs[MXN],ans[MXN],tag[1000];
void push_down(int idx){
	for(int i=blb[idx];i<blb[idx+1];i++){
		ans[i]=max(ans[i],tag[idx]);
	}
	tag[idx]=LLONG_MIN;
}
void range_edit(int l,int r,ll val){
	int bl=BIDX(l),br=BIDX(r);
	if(bl==br){
		push_down(bl);
		for(int i=l;i<=r;i++)ans[i]=max(ans[i],val);
	}
	for(int i=bl+1;i<br;i++)tag[i]=max(tag[i],val);
	push_down(bl);
	for(int i=l;i<blb[bl+1];i++)ans[i]=max(ans[i],val);
	push_down(br);
	for(int i=r;i>=blb[bl];i--)ans[i]=max(ans[i],val);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n;
	bsize=sqrt(n);
	bcnt=(n+bsize-1)/bsize;
	for(int i=0;i<bcnt;i++){
		blb[i]=1+bsize*i;
	}
	blb[bcnt]=n+1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pfs[i]=pfs[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=0;i<bcnt;i++)tag[i]=LLONG_MIN;
		for(int i=1;i<=n;i++)ans[i]=LLONG_MIN;
		for(int len=L;len<=R;len++){
			for(int i=1;i+len-1<=n;i++){
				ll sum=pfs[i+len-1]-pfs[i-1];
				for(int j=i;j<=i+len-1;j++)ans[j]=max(sum,ans[j]);
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++)res^=(ull)(i*max(ans[i],tag[BIDX(i)]));
		cout<<res<<'\n';
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define debug(a,n) for(int i=1;i<=n;i++) cout<<#a<<"["<<i<<"]="<<a[i]<<" ";\
				   cout<<"\n";
#define debug2(a,n,m) for(int i=1;i<=n;i++){\
					  	for(int j=1;j<=m;j++) cout<<#a<<"["<<i<<"]["<<j<<"]="<<a[i][j]<<" ";\
					  	cout<<"\n";\
					  }
using namespace std;
int n;
const int N=5e4+10;
int a[N],s[N];
int q,l,r;
int tag[N<<2];
void build(int k,int l,int r){
	if(l==r) tag[k]=s[l];
	else{
		int mid=(l+r)>>1;
		build(k*2,l,mid);
		build(k*2+1,mid+1,r);
		tag[k]=min(tag[k*2],tag[k*2+1]);
	} 
}
int ask(int k,int l,int r,int x,int y){
	if(x<r||y>l) return 4e18;
	else if(x<=l&&y>=r) return tag[k];
	else{
		int mid=(l+r)>>1;
		return min(ask(k*2,l,mid,x,y),ask(k*2+1,mid+1,r,x,y));
	}
}
int ask(int l,int r){
	return ask(1,1,n,l,r);
}
ull ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	build(1,1,n);
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			ull k=0;
			for(int j=i;j<=n;j++){
				int ll=j-l-1,rr=j-r-1;
				if(ll<0) ll=0;
				if(rr<0) rr=0;
				if(ll>=i) ll=i-1;
				if(rr>=i) rr=i-1;
//				cout<<i<<":"<<"["<<ll<<","<<rr<<"]\n";
				k=max(k,(ull)s[j]-ask(rr,ll));
			}
//			cout<<k<<" ";
			ans^=(ull)i*k;
		}
		cout<<ans<<"\n";
	}
	return 0;
}



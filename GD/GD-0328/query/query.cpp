#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q,x,y,s[50005];
long long tr[200005];
void build(int p,int l,int r){
	if(l==r){
		tr[p]=s[l];return;
	}
	int mid=l+r>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	tr[p]=max(tr[p<<1],tr[p<<1|1]);
}
long long query(int p,int l,int r,int lt,int rt){
	if(lt<=l&&r<=rt)return tr[p];
	int mid=l+r>>1;
	long long res=-1e18;
	if(mid>=lt)res=max(res,query(p<<1,l,mid,lt,rt));
	if(mid<rt)res=max(res,query(p<<1|1,mid+1,r,lt,rt));
	return res;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	build(1,1,n);
	cin>>q;
	while(q--){
		cin>>x>>y;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long res=-1e18;
			for(int j=max(1ll,i+1-y);j<=i;j++)res=max(res,query(1,1,n,max(i,j+(int)x-1),min(j+y-1,n))-s[j-1]);
			res*=i;
			ans^=(unsigned long long)res;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

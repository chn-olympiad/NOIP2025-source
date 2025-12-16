#include <iostream>
#include <algorithm>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+5;
int n,q,a[N],l,r;
ll s[N],ma[N<<2],mi[N<<2],tag[N<<2];bool ist[N];
void pd(int p){
	if (ist[p]){
		ma[p<<1]=tag[p];
		mi[p<<1]=tag[p];
		ma[p<<1|1]=tag[p];
		mi[p<<1|1]=tag[p];
		tag[p<<1]=tag[p<<1|1]=tag[p];
		ist[p<<1]=1;
		ist[p<<1|1]=1;
	}
	ist[p]=tag[p]=0;
}
void pu(int p){
	ma[p]=max(ma[p<<1],ma[p<<1|1]);
	mi[p]=min(mi[p<<1],mi[p<<1|1]);
}
void upd(int p,int l,int r,int L,int R,int d){
	pd(p);
	if (L<=l&&r<=R){
		if (d>ma[p]){
			ist[p]=1;tag[p]=d;
			ma[p]=mi[p]=d;
			return;
		}
		else if (d<=mi[p])return;
	}
	int m=l+r>>1;
	if (m>=L)upd(p<<1,l,m,L,R,d);
	if (m<R)upd(p<<1|1,m+1,r,L,R,d);
	pu(p);
}
ull ask(int p,int l,int r,int x){
	if (l==r)return ma[p];
	pd(p);
	int m=l+r>>1;
	if (m>=x)return ask(p<<1,l,m,x);
	return ask(p<<1|1,m+1,r,x);
}
void solve(){
	cin>>l>>r;
	ma[1]=mi[1]=tag[1]=-1e18;ist[1]=1;
	//ask(1,1,n,3);
	for (int i=l;i<=r;++i){
		for (int j=1;i+j-1<=n;++j){
			upd(1,1,n,j,i+j-1,s[i+j-1]-s[j-1]);
		}
	}
	ull ans=0;
	for (int i=1;i<=n;++i){
		//cout<<ask(1,1,n,i)<<'\n';
		ans^=(ask(1,1,n,i)*i);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	//if (n>4000)return 0;
	for (int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while (q--)solve();
	cout.flush();
	fclose(stdin);fclose(stdout);
	return 0;
}
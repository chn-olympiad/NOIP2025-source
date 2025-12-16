#include <bits/stdc++.h>
#define ll long long
#define ls x<<1
#define rs x<<1|1
using namespace std;
const int N=5e4+10;
__int128 mod=pow(2,64);
int n;
int a[N];
ll q[N];
int Q;
ll ans[N];
int s[100];
ll tree[N<<2],tag[N<<2];
void push_up(int x){
	tree[x]=max(tree[ls],tree[rs]);
}
void addtag(int x,ll k){
	tree[x]=max(tree[x],k);
	tag[x]=max(tag[x],k);
}
void push_down(int x,int l,int r){
	if(tag[x]!=-1e18){
		int mid=(l+r)>>1;
		addtag(ls,tag[x]);
		addtag(rs,tag[x]);
		tag[x]=-1e18;
	}
}
void update(int x,int l,int r,int L,int R,int k){
	if(L<=l&&r<=R){
		addtag(x,k);
		return ;
	}
	push_down(x,l,r);
	int mid=(l+r)>>1;
	if(L<=mid) update(ls,l,mid,L,R,k);
	if(R>mid) update(rs,mid+1,r,L,R,k);
	push_up(x);
}
ll query(int x,int l,int r,int k){
	if(l==r) return tree[x];
	push_down(x,l,r);
	int mid=(l+r)>>1;
	ll ans=0;
	if(k<=mid) ans=query(ls,l,mid,k);
	else ans=query(rs,mid+1,r,k);
	push_up(x);
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		q[i]=q[i-1]+a[i];
	}
	cin>>Q;
	while(Q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=4*n;i++) tree[i]=-1e18,tag[i]=-1e18;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int i=1;i<=n;i++){
			for(int j=i+L-1;j<=min(n,i+R-1);j++){
				update(1,1,n,i,j,q[j]-q[i-1]);
			}
		}
		__int128 k=0;
		for(int i=1;i<=n;i++){
			__int128 sum=(__int128)i*query(1,1,n,i);
			sum%=mod;
			sum=(sum+mod)%mod;
			k^=sum;
		}
		memset(s,0,sizeof(s));
		int cnt=0;
		while(k){
			s[++cnt]=k%10;
			k/=10;
		}
		for(int i=cnt;i>=1;i--) cout<<s[i];
		cout<<'\n';
	}
	return 0;
}


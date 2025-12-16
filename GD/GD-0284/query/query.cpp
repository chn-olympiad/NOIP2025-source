//
/*


*/

#include<bits/stdc++.h>
#define endl '\n'
#define gc getchar
//#define gc getchar_unlocked
#define ll long long
#define ull unsigned long long
#define uint unsigned int
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

using namespace std;
const int N=5e4+10;
int n,m,a[N];
ll s[N];
struct sgmt{
	ll tr[N<<2],tag[N<<2];
	void build(int u,int l,int r){
		tr[u]=tag[u]=-1e15;
		if(l==r)return;
		int mid=l+r>>1;
		build(u<<1,l,mid);
		build(u<<1|1,mid+1,r); 
	}
	void pushdown(int u){
		ll x=tag[u];
		tr[u<<1]=max(tr[u<<1],x),tag[u<<1]=max(tag[u<<1],x);
		tr[u<<1|1]=max(tr[u<<1|1],x),tag[u<<1|1]=max(tag[u<<1|1],x);	
		tag[u]=-1e15;
	}
	void modify(int u,int ml,int mr,ll x,int l,int r){
		if(l>=ml&&r<=mr)return tr[u]=max(tr[u],x),tag[u]=max(tag[u],x),void();
		int mid=l+r>>1;
		if(tag[u]>-1e15)pushdown(u);
		if(ml<=mid)modify(u<<1,ml,mr,x,l,mid);
		if(mr>mid)modify(u<<1|1,ml,mr,x,mid+1,r); 
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	ull res=0;
	void out(int u,int l,int r){
		if(l==r)res^=1ULL*l*tag[u];
		if(l==r)return;
		int mid=l+r>>1;
		if(tag[u]>-1e15)pushdown(u);
		out(u<<1,l,mid);
		out(u<<1|1,mid+1,r);
	}
}tr;
signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	cin>>m;
	for(int i=1,L,R;i<=m;i++){
		cin>>L>>R;
		int tl=L;
		tr.res=0;
		tr.build(1,1,n);
		for(int tl=L;tl<=R;tl++){
			int l=1,r=tl;
			ll sum=s[tl];
			while(r<=n){
				tr.modify(1,l,r,sum,1,n);
				sum-=a[l++];
				sum+=a[++r];
			}
		}
		tr.out(1,1,n);
		cout<<tr.res<<endl;
	}
	
	return 0;
}



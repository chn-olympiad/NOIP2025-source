#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define mid (l+r>>1)
#define lc (u<<1)
#define rc (u<<1|1)
const int N=50005;
int n,q,a[N];
ll s[N],ans[N];
struct Seg{
	ll tag[N<<2];
	void init(int u,int l,int r){
		tag[u]=-4e18;
		if(l==r)return;
		init(lc,l,mid);
		init(rc,mid+1,r);
	}
	void change(int u,int l,int r,int from,int to,ll c){
		if(l>to||r<from)return;
		if(from<=l&&r<=to){
			tag[u]=max(tag[u],c);
			return;
		}
		change(lc,l,mid,from,to,c);
		change(rc,mid+1,r,from,to,c);
	}
	void scan(int u,int l,int r,ll mx){
		mx=max(mx,tag[u]);
		if(l==r){ans[l]=mx;return;}
		scan(lc,l,mid,mx);
		scan(rc,mid+1,r,mx);
	}
}T;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){cin>>a[i];s[i]=s[i-1]+a[i];}
	cin>>q;
	for(int i=1,L,R;i<=q;i++){
		cin>>L>>R;
		T.init(1,1,n);
		for(int l=1;l<=n;l++){
			for(int len=L;len<=R&&l+len-1<=n;len++){
				int r=l+len-1;
				T.change(1,1,n,l,r,s[r]-s[l-1]);
			}
		}
		T.scan(1,1,n,-4e18);
		ull rs=0;
		for(int i=1;i<=n;i++){
			ull tmp=i;
			ull Tmp=ans[i];
			rs=rs^(tmp*Tmp);
		}
		cout<<rs<<'\n';
	}
	return 0;
}


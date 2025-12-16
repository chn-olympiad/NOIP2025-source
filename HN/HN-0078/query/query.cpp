#include<bits/stdc++.h>
#define int long long
#define ls now*2
#define rs now*2+1
using namespace std;
int a[500005];
// int f[3005][3005];
int f[3005][3005];
struct Tr{
	struct o{
		int l,r,mx,lz;
	}t[12001];
	void up(int now){
		t[now].mx=max(t[ls].mx,t[rs].mx);
	}
	void lazy(int now,int z){
		t[now].mx=max(z,t[now].mx);
		t[now].lz=max(z,t[now].lz);
	}
	void down(int now){
		lazy(now*2,t[now].lz);
		lazy(now*2+1,t[now].lz);
		t[now].lz=-1e18;
	}
	void init(int now,int l,int r){
		t[now].l=l,t[now].r=r;
		t[now].lz=-1e18;
		// cout<<l<<" "<<r<<"\n";
		// return;
		if(l==r){
			t[now].mx=-1e18;
			return;
		}
		int mid=(l+r)/2;
		init(ls,l,mid);
		init(rs,mid+1,r);
		up(now);
	}
	void init2(int now,int l,int r,int id){
		t[now].l=l,t[now].r=r;
		t[now].lz=-1e18;
		// cout<<l<<" "<<r<<"\n";
		// return;
		if(l==r){
			t[now].mx=f[l][id];
			return;
		}
		int mid=(l+r)/2;
		init2(ls,l,mid,id);
		init2(rs,mid+1,r,id);
		up(now);
	}
	void add(int now,int x,int y,int z){
		int l=t[now].l,r=t[now].r;
		if(x<=l&&r<=y){
			lazy(now,z);
			return;
			// return 0;
		}
		down(now);
		int mid=(l+r)/2;
		// int ans=-LONG_LONG_MAX;
		if(x<=mid)add(ls,x,y,z);

		if(y>mid)add(rs,x,y,z);
		up(now);
	}
	int qz(int now,int x,int y){
		int l=t[now].l,r=t[now].r;
		if(x<=l&&r<=y){
			// lazy(now,z);
			return t[now].mx;
			// return 0;
		}
		down(now);
		int mid=(l+r)/2;
		int ans=-1e18;
		if(x<=mid)ans=max(ans,qz(ls,x,y));
		if(y>mid)ans=max(ans,qz(rs,x,y));
		return ans;
	}
	void fz(int now,int l,int r,int id){
		// t[now].l=l,t[now].r=r;
		// t[now].lz=-1e18;
		// cout<<l<<" "<<r<<"\n";
		// return;
		if(l==r){
			f[id][l]=t[now].mx;
			// t[now].mx=0;
			return;
		}
		int mid=(l+r)/2;
		down(now);
		fz(ls,l,mid,id);
		fz(rs,mid+1,r,id);
		up(now);
	}
}t[3001];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		t[i].init(1,1,n);
	}
	for(int i=1;i<=n;i++){
		int sum=0;
		for(int j=1;j<=i;j++)sum+=a[j];
		t[i].add(1,1,i,sum);
		for(int j=i+1;j<=n;j++){
			sum=sum+a[j]-a[j-i];
			t[i].add(1,j-i+1,j,sum);
		}
	}
	int q;
	cin>>q;
	for(int i=1;i<=n;i++){
		t[i].fz(1,1,n,i);
	}
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int mx=-1e18;
			for(int j=l;j<=r;j++){
				mx=max(mx,f[j][i]);
			}
			// cout<<mx<<" ";
			ans=ans^(i*mx);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
3 
3 8
5 100
6 100

*/
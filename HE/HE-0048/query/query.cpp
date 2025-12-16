#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll __int128
#define N 50010
#define inf 1e17
#define ls(p) p<<1
#define rs(p) p<<1|1
#define mxn(p) t[p].mxn

int n,q,L,R,a[N],s[N];
ll res[N],ans,mod;

void output(ll x){
	vector<int> tmp; int flag=0;
	while(x){
		tmp.push_back(x%10);
		x/=10;
	}reverse(tmp.begin(),tmp.end());
	for(int i:tmp){
		if(i>0) flag=1;
		if(flag) cout<<i;
	}cout<<"\n";
}

struct segTree{
	int mxn;
}t[N*4];

void push_up(int p){
	mxn(p)=max(mxn(ls(p)),mxn(rs(p)));
}

void modify(int p,int l,int r,int x,int k){
	if(l==r){mxn(p)=max(mxn(p),k); return;}
	int mid=(l+r)>>1;
	if(x<=mid) modify(ls(p),l,mid,x,k);
	else modify(rs(p),mid+1,r,x,k); 
	push_up(p);
} 

int query(int p,int l,int r,int L,int R){
	if(L<=l&&r<=R) return mxn(p);
	int mid=(l+r)>>1,res=0;
	if(L<=mid) res=max(res,query(ls(p),l,mid,L,R));
	if(R>mid) res=max(res,query(rs(p),mid+1,r,L,R));
	return res; 
}

void sub1(int len){
	for(int i=1;i<=n;i++){
		modify(1,1,n,i,s[i+len-1]-s[i-1]);
	}for(int i=1;i<=n;i++){
		res[i]=query(1,1,n,max(1ll,i-len+1),min(n,i+len-1));
	}ans=0;
	for(int i=1;i<=n;i++){
		ll num=res[i]*i;
		if(num<(ll)0) num+=mod;
		ll tmp=num%mod;
		ans^=tmp;
	}output(ans);
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n; mod=1;
	for(int i=1;i<=64;i++){
		mod*=2;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i]; s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
//		if(L==R){
//			sub1(L); continue;
//		}
		ans=0; for(int i=1;i<=n;i++){res[i]=-inf;}
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				ll sum=s[r]-s[l-1];
				for(int i=l;i<=r;i++){
					res[i]=max(res[i],sum);
				}
			}
		}
		for(int i=1;i<=n;i++){
			ll num=res[i]*i;
			if(num<(ll)0) num+=mod;
			ll tmp=num%mod;
			ans^=tmp;
		}output(ans);
	}
	return 0;
}
 

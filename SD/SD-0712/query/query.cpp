#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;
const int maxn=5e4+10;
const long long inf=1e12;bool _a;
int a[maxn];
long long mx[maxn<<2],lz[maxn<<2],s[maxn];
void pushup(int rt){mx[rt]=max(mx[rt<<1],mx[rt<<1|1]);}
void build(int rt,int l,int r){mx[rt]=lz[rt]=-inf;
	if(l==r) return;int mid=l+r>>1;
	build(rt<<1,l,mid);build(rt<<1|1,mid+1,r);
}void pushdown(int rt){if(lz[rt]==-inf) return;
	lz[rt<<1]=max(lz[rt],lz[rt<<1]);
	lz[rt<<1|1]=max(lz[rt<<1|1],lz[rt]);
	mx[rt<<1]=max(mx[rt<<1],lz[rt]);
	mx[rt<<1|1]=max(mx[rt<<1|1],lz[rt]);
	lz[rt]=-inf;
}void modify(int rt,int l,int r,int x,int y,long long k){
	if(x<=l&&r<=y){mx[rt]=max(mx[rt],k);lz[rt]=max(lz[rt],k);return;}
	pushdown(rt);int mid=l+r>>1;
	if(x<=mid) modify(rt<<1,l,mid,x,y,k);
	if(y>mid) modify(rt<<1|1,mid+1,r,x,y,k);pushup(rt);
}long long query(int rt,int l,int r,int x){
	if(l==r) return mx[rt];pushdown(rt);
	int mid=l+r>>1;if(x<=mid) return query(rt<<1,l,mid,x);
	else return query(rt<<1|1,mid+1,r,x);
}bool _b;
int main(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	__int128 mod=1;f(i,1,64) mod*=2;mod--;
	int n,q;cin>>n;
	f(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];cin>>q;
	while(q--){
		int l,r;cin>>l>>r;build(1,1,n);
		f(i,l,r) f(j,i,n) modify(1,1,n,j-i+1,j,s[j]-s[j-i]);
		__int128 ans=0;f(i,1,n){
			ans^=((__int128)query(1,1,n,i)*i&mod);
		}vector<int> Ans;
		while(ans) Ans.push_back(ans%10),ans/=10;
		reverse(Ans.begin(),Ans.end());for(auto it:Ans) cout<<it;cout<<'\n';
	}
	return 0;
}

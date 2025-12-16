#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb(x) push_back(x)
#define ls k<<1
#define rs k<<1|1
#define ull unsigned long long
#define mid ((t[k].l+t[k].r)>>1)
#define maxn 200005
struct node{
	int l,r,mx,lzy;
}t[maxn<<2];
void pushup(int k){
	t[k].mx=t[ls].mx+t[rs].mx;
}
void build(int k,int l,int r){
	t[k]={l,r,-1e14,-1e14};
	if(l==r)return;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
int n,a[maxn],sum[maxn],qq,b[maxn];
void pushdown(int k){
	if(t[k].lzy!=-1e14){
		int v=t[k].lzy;
		t[k].lzy=-1e14;
		t[ls].lzy=max(t[ls].lzy,v);
		t[ls].mx=max(t[ls].mx,v);
		t[rs].lzy=max(t[rs].lzy,v);
		t[rs].mx=max(t[rs].mx,v);
	}
}
void change(int k,int l,int r,int v){
	if(t[k].l>=l&&t[k].r<=r){
		t[k].lzy=max(t[k].lzy,v);
		t[k].mx=max(t[k].mx,v);
		return;
	}pushdown(k);
	if(l<=mid)change(ls,l,r,v);
	if(r>mid)change(rs,l,r,v);
	pushup(k);
}
int query(int k,int x){
	if(t[k].l==t[k].r&&t[k].l==x){
		return t[k].mx;
	}pushdown(k);
	int res=-1e14;
	if(x<=mid)res=query(ls,x);
	else res=query(rs,x);
	pushup(k);
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>qq;
    while(qq--){
    	int l,r;
    	build(1,1,n);
    	ull ans=0;
    	cin>>l>>r;
    	for(int i=1;i<=n;i++){
    		for(int j=i+l-1;j<=n&&j-i+1<=r;j++){
    			change(1,i,j,sum[j]-sum[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			b[i]=query(1,i);
			ans^=i*b[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

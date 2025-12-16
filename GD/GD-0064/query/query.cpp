#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[50005],l,r,b[50005],s[50005],st[50005],top,L[50005],R[50005],ans[50005],f[25][50005],lg[50005],q[500005],ll,rr;
vector<int>ve[50005];
int query(int l,int r){
	if(l>r)return 1e18;int k=lg[r-l+1];
	return min(f[k][l],f[k][r-(1<<k)+1]);
}
int get(int x,int i){return s[x]-query(L[x],i);}
class Segment_Tree{public:
	struct tree{
		int l,r,maxx,flag;
	}tr[200005];
	void pushup(int u){
		tr[u].maxx=max(tr[u<<1].maxx,tr[u<<1|1].maxx);
	}
	void pushtag(int u,int k){tr[u].maxx+=k,tr[u].flag+=k;}
	void pushdown(int u){
		if(!tr[u].flag)return;
		pushtag(u<<1,tr[u].flag),pushtag(u<<1|1,tr[u].flag),tr[u].flag=0;
	}
	void build(int u,int l,int r){
		tr[u].l=l,tr[u].r=r,tr[u].flag=0;
		if(l==r){tr[u].maxx=b[l];return;}
		int mid=l+r>>1;build(u<<1,l,mid),build(u<<1|1,mid+1,r),pushup(u);
	}
	void change(int u,int l,int r,int k){
		if(tr[u].l>=l&&tr[u].r<=r){pushtag(u,k);return;}
		pushdown(u);int mid=tr[u].l+tr[u].r>>1;
		if(l<=mid)change(u<<1,l,r,k);
		if(r>mid)change(u<<1|1,l,r,k);pushup(u);
	}
	int query(int u,int l,int r){
		if(tr[u].l>=l&&tr[u].r<=r)return tr[u].maxx;
		pushdown(u);int mid=tr[u].l+tr[u].r>>1,res=-1e18;
		if(l<=mid)res=max(res,query(u<<1,l,r));
		if(r>mid)res=max(res,query(u<<1|1,l,r));return res;
	}
}t;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=2;i<=n+1;i++)lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=0;i<=n;i++)f[0][i]=s[i];
	for(int i=1;i<=20;i++)for(int j=0;j+(1<<i)-1<=n;j++)f[i][j]=min(f[i-1][j],f[i-1][j+(1<<i-1)]);
	cin>>m;
	while(m--){
		cin>>l>>r;
		for(int i=1;i<=n;i++)L[i]=max(0ll,i-r),R[i]=i-l,ans[i]=-1e18;unsigned int res=0;
		for(int i=1;i<=n;i++)if(L[i]<=R[i])b[i]=s[i]-query(L[i],R[i]);else b[i]=-1e18;
		ll=1,rr=0;
		for(int i=1;i<l;i++){while(ll<=rr&&b[q[rr]]<=b[i])rr--;q[++rr]=i;}
		for(int i=1;i<=n;i++){
			while(ll<=rr&&q[ll]<i)ll++;
			if(i+l-1<=n){while(ll<=rr&&b[q[rr]]<=b[i+l-1])rr--;q[++rr]=i+l-1;}
			ans[i]=max(ans[i],b[q[ll]]);
		}
		if(r-l+1<=100){
			for(int i=1;i<=n;i++){
				for(int j=i+l;j<=min(n,i+r-1);j++)ans[i]=max(ans[i],s[j]-query(L[j],i-1));
			}
		}
		else{
			st[0]=-1e18,st[top=1]=n+1,s[n+1]=1e9;
			for(int i=1;i<=n;i++)b[i]=s[i]-s[n+1];t.build(1,1,n);
			for(int i=1;i<=n;i++){
				while(top&&s[st[top]]>=s[i-1]){
					int ll=st[top-1]+1+r,rr=min(st[top]+r,n);
					ll=max(ll,1ll);if(ll<=rr)t.change(1,ll,rr,s[st[top]]-s[i-1]);top--;
				}
				if(i+r-1<=n)t.change(1,i+r-1,i+r-1,-s[i-1]);st[++top]=i-1;
				if(i+l<=min(n,i+r-1))ans[i]=max(ans[i],t.query(1,i+l,min(n,i+r-1)));
			}
		}
		for(int i=1;i<=n;i++)res^=(unsigned int)ans[i]*i; 
		cout<<res<<"\n";
	}
}

#include <bits/stdc++.h>
using namespace std;
const int N=8000+10;
#define int long long
#define lc (idx<<1)
#define rc (idx<<1|1)
#define mid ((l+r)>>1)
#define cl(x) memset(x,0,sizeof x)
int tree[N<<2];
bitset<N<<2>ful;
void pushup(int idx){
	tree[idx]=tree[lc]+tree[rc];
	ful[idx]=ful[lc]&&ful[rc];
}
void add(int l,int r,int idx,int p,int val){
	if(l==r){
		tree[idx]+=val;
		if(tree[idx]>0)ful[idx]=1;
		else ful[idx]=0;
		return;
	}
	if(p>mid)add(mid+1,r,rc,p,val);
	else add(l,mid,lc,p,val);
	pushup(idx);
}
int query(int l,int r,int idx){
	if(l==r)return l;
	if(!ful[lc])return query(l,mid,lc);
	else return query(mid+1,r,rc);
}
vector<int> g[N];
int val[N],siz[N],fa[N];
void dfs(int now){
	siz[now]=1;
	for(int i:g[now]){
		dfs(i);
		siz[now]+=siz[i];
	}
}
void ddfs(int now){
	int tot=0;
	for(int i:g[now]){
		if(siz[i]==1)val[i]=tot++;
		else ddfs(i);
		val[now]=max(val[i]+1,val[now]);
	}
}
int len;
struct que{
	int l,r;
	bool operator<(const que& rhs)const{
		if(l/len!=rhs.l/len)return l/len<rhs.l/len;
		else if((l/len)&1)return l>rhs.l;
		else return l<rhs.l;
	}
};
vector<que> q;
vector<int> pre;
int tim;
void broke(int now){
	int fir,sec;
	pre.push_back(val[now]);
	fir=pre.size();
	for(int i:g[now]){
		broke(i);
	}
	sec=pre.size();
	q.push_back({fir,sec});
}
bitset<N> in;
void cle(){
	cl(tree),cl(val),cl(fa),cl(siz);
	pre.clear(),q.clear();
	in=0,ful=0;
}
int MX;
void ins(int now){
	add(1,MX,1,pre[now-1]+1,1);
}
void del(int now){
	add(1,MX,1,pre[now-1]+1,-1);
}
void solve(){
	cle();
	int n,m;
	scanf("%lld%lld",&n,&m);
	len=sqrt(n);
	MX=n+3;
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%lld",&fa[i]);
		g[fa[i]].push_back(i);
	}
	dfs(1);
	ddfs(1);
	broke(1);
	int L=1,R=0,ans=0;
	stable_sort(q.begin(),q.end());
	for(auto i:q){
		while(L>i.l){
			ins(--L);
		}
		while(L<i.l){
			del(L++);
		}
		while(R>i.r){
			del(R--);
		}
		while(R<i.r){
			ins(++R);
		}
		ans+=query(1,MX,1)-1;
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--)solve();
}

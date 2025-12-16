#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;

struct node{
	int l,r,id;
}ask[2005];

int a[50005];
int be[50005];
int len;

struct Node{
	int sum;
}tree[200005];

inline void update(int p){
	tree[p].sum=tree[p<<1].sum+tree[p<<1|1].sum;
}
inline void build(int p,int l,int r){
	if(l==r){
		tree[p].sum=a[l];
		return;
	} 
	int mid=(l+r)/2;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	update(p); 
}
inline int query(int p,int l,int r,int L,int R){
	if (L<=l && r<=R){
		return tree[p].sum;
	}
	int sum=0;
	int mid=(l+r)/2;
	if (L<=mid){
		sum+=query(p<<1,l,mid,L,R);
	}
	if (mid<R){
		sum+=query(p<<1|1,mid+1,r,L,R);
	}
	return sum;
}

map<pair<int,int>,int>mp;

inline bool cmp(node x,node y){
	if (be[x.l]<be[y.l]){
		return be[x.l]<be[y.l];
	}
	return x.r<y.r;
}

struct Nd{
	vector<int>tre[3005];
	inline int lowbit(int x){
		return x&(-x);
	}
	inline void add(int p,int x){
		for (int i=p;i<=n;i+=lowbit(i)){
			tre[i].push_back(x);
		}
	}
	inline int Ask(int p){
		int res=-1e18;
		for (int i=p;i;i-=lowbit(i)){
			sort(tre[i].begin(),tre[i].end());
			res=max(res,tre[i][tre[i].size()-1]);
		}
		return res;
	}
	inline void Del(int p,int x){
		for (int i=p;i<=n;i+=lowbit(i)){
			for (int j=0;j<tre[i].size();j++){
				if (tre[i][j]==x){
					tre[i][j]=-1e18;
					break;
				}
			}
		}
	}
}t[3005];

inline void add(int x){
	if (!x) return;
	for (int i=1;i<=n;i++){
		if (!mp[make_pair(i,x)]){
			mp[make_pair(i,x)]=-1e18;
			for (int j=max(1ll,i-x+1);j+x-1<=n && j<=i;j++){
				int w=query(1,1,n,j,j+x-1);
				mp[make_pair(i,x)]=max(mp[make_pair(i,x)],w);
			}
		}
		t[i].add(x,mp[make_pair(i,x)]);
	}
}

inline void del(int x){
	if (!x)return;
	for (int i=1;i<=n;i++){
		t[i].Del(x,mp[make_pair(i,x)]);
	}
}
unsigned long long Ans[100005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n;
	len=sqrt(n);
	for (int i=1;i<=n;i++){
		cin>>a[i];		
		be[i]=(i+len-1)/len;
	}	
	build(1,1,n);
	cin>>q;
	for (int i=1;i<=q;i++){
		cin>>ask[i].l>>ask[i].r;
		ask[i].id=i;
	}
	sort(ask+1,ask+q+1,cmp);
	int L=0;
	int R=0;
	for (int i=1;i<=q;i++){
		while (R>ask[i].r){
			del(R);
			R--;
		}
		while (R<ask[i].r){
			R++;
			add(R);
		}
		while (L<ask[i].l){
			del(L);
			L++;
		}
		while (L>ask[i].l){
			--L;
			add(L);
		}
		
		for (int j=1;j<=n;j++){
			Ans[ask[i].id]=(Ans[ask[i].id]^((unsigned long long)t[j].Ask(ask[i].r)*j));
		}
	}
	for (int i=1;i<=q;i++){
		cout<<Ans[i]<<'\n';
	}
	
	return 0;
} 


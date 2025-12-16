#include<bits/stdc++.h>
#define int long long
using namespace std;


const int M=50005;
const unsigned long long P=2^64;

int n,q;
int a[M],s[M];
int Q[M];

struct Tree{
	int L,R,mx;
	int tag;
}tr[M<<2];

void pushup(Tree &fa,Tree c1,Tree c2){
	fa.mx=max(c1.mx,c2.mx);
}

void pushdown(Tree &fa,Tree &c1,Tree &c2){
	if(fa.L!=fa.R&&fa.tag!=INT_MIN){
		c1.mx=max(fa.tag,c1.mx),c2.mx=max(fa.tag,c2.mx);
		c1.tag=max(fa.tag,c1.tag),c2.tag=max(fa.tag,c2.tag);
	}
	fa.tag=INT_MIN;
}

void build(int L,int R,int p){
	if(L>R) return;
	tr[p].L=L,tr[p].R=R,tr[p].mx=INT_MIN;
	tr[p].tag=INT_MIN;
	if(L==R) return;
	int mid=(L+R)>>1;
	build(L,mid,p<<1),build(mid+1,R,p<<1|1);
	pushup(tr[p],tr[p<<1],tr[p<<1|1]);
	return;
}

void update(int L,int R,int k,int p){
	if(L<=tr[p].L&&tr[p].R<=R){
		tr[p].mx=max(tr[p].mx,k),tr[p].tag=max(tr[p].tag,k);
		return;
	}
	pushdown(tr[p],tr[p<<1],tr[p<<1|1]);
	int mid=(tr[p].L+tr[p].R)>>1;
	if(L<=mid) update(L,R,k,p<<1);
	if(R>mid) update(L,R,k,p<<1|1);
	pushup(tr[p],tr[p<<1],tr[p<<1|1]);
}

Tree query(int L,int R,int p){
	if(L<=tr[p].L&&tr[p].R<=R) return tr[p];
	pushdown(tr[p],tr[p<<1],tr[p<<1|1]);
	int mid=(tr[p].L+tr[p].R)>>1;
	if(R<=mid) return query(L,R,p<<1);
	if(L>mid) return query(L,R,p<<1|1);
	Tree tmp;
	pushup(tmp,query(L,R,p<<1),query(L,R,p<<1|1));
	return tmp;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		s[i]=s[i-1]+a[i];
	}
	cin >> q;
	while(q--){
		int l,r;
		cin >> l >> r;
		memset(Q,0,sizeof(Q));
		build(1,n,1);
		int L=0,R=-1;
		for(int i=1;i<=n;i++){
			while(L<=R&&i-Q[L]+1>r){
				update(Q[L],i-1,s[i-1]-s[Q[L]-1],1);
				L++;
			}
			while(L<=R&&s[i-l]<s[Q[R]-1]){
				update(Q[R],i,s[i]-s[Q[R]-1],1);
				R--;
			}
			if(i-l+1>0){
				Q[++R]=i-l+1;
				update(Q[L],i,s[i]-s[Q[L]-1],1);
			}
		}
		while(R>=L){
			update(Q[R],n,s[n]-s[Q[R]-1],1); 
			R--;
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long p=i*query(i,i,1).mx;
			if(p<0) p+=P;
			ans^=(p);
		}
		cout << ans << endl;
	}
	return 0;
}

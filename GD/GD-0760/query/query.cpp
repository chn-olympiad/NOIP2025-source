#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define fst first
#define scd second

#define L(i,a,b) for(int i=(a);i<=(b);++i)
#define R(i,b,a) for(int i=(b);i>=(a);--i)

const int N=5e4+10;

int n,a[N],s[N];
//struct BIT{
//	int tr[N];
//	int lowbit(int x){
//		return x&(-x);
//	}
//	void upd(int x,int y){
//		for(int i=x;i<=n;i+=lowbit(i)) tr[x]=max(tr[x],y);
//	}
//	int sum(int x){
//		int res=0;
//		for(int i=x;i;i-=lowbit(i)) res=max(res,tr[i]);
//		return res;
//	}
//	int qry(int l,int r){
//		return sum(r)-sum(l-1); 
//	}
//}k; 
//struct SEG{
//	struct Node{
//		int l,r;
//		int mx,lzy;
//	};
//	#define ls (u<<1)
//	#define rs (u<<1|1)
//	void build(int u,int l,int r){
//		tr[u]={l,r,0,-1};
//		if(l==r){
//			tr[u]={l,r,a[l],-1};
//			return;
//		}
//		int mid=l+r>>1;
//		build(ls,l,mid);
//		build(rs,mid+1,r);
//		pushup(u);
//	}
//	void pushup(int u){
//		tr[u].mx=max(tr[ls].mx,tr[rs].mx);
//	}
//	void mt(int u,int x){
//		tr[u].mx=max(tr[u].mx,x);
//		tr[u].lzy=max(tr[u].lzy,x); 
//	}
//	void pushdown(int u){
//		if(tr[u].lzy!=-1){
//			
//		}
//	}
//	void upd(int u,int l,int r,int x){
//		
//	}
//	
//};
struct Node{
	int val,id;
};
//deque<Node> mx;
int k[N];
void cal(int len){
//	mx.clear();
//	cerr<<"len = "<<len<<'\n';
	L(i,1,n){
//		while(!mx.empty()&&mx.front().id<=i-len) mx.pop_front();
//		while(!mx.empty()&&mx.back().val<=a[i]) mx.pop_back();
//		mx.push_back({a[i],i});
		// 区间更新最大值，单点访问权值 O(logn)
//		cerr<<mx.front().val<<' ';
//		cerr<<s[i]-s[i-len]<<' ';
		if(i-len+1>=1){
			L(j,i-len+1,i){
				k[j]=max(k[j],s[i]-s[i-len]);
			}
		}
	}
//	cerr<<"\n\n";
}
void __main(){
	cin>>n;
	L(i,1,n){
		int x;
		cin>>x;
		a[i]=x;
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		L(i,1,n) k[i]=-LLONG_MAX;
		int l,r;
		cin>>l>>r;
		ull ans=0;
		L(i,l,r){
			cal(i);
		}
//		L(i,1,n) cerr<<k[i]<<' ';
//		cerr<<'\n';
		L(i,1,n){
			ans^=(1ull*i*k[i]);
		}
		cout<<ans<<'\n';
//		cerr<<'\n';
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int _=1;
//	cin>>_;
	while(_--) __main();
	return 0;
}


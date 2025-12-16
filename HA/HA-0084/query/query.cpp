#include<bits/stdc++.h>
#define ll long long
#define Ull unsigned long long
#define endl '\n'
using namespace std;
const int N=1e5+10;
const ll INF=1e18;
int n,q,a[N],sum[N]; 
struct qry{int L,R;}Q[N];
bool A=1,B=1;
#define ls(u) (u<<1)
#define rs(u) (u<<1|1)
int t[N<<2],tag[N<<2];
void push_up(int u){t[u]=max(t[ls(u)],t[rs(u)]);}
void build(int u,int L,int R){
	if(L==R){
		t[u]=0;
		return;
	}
	int M=L+R>>1;
	build(ls(u),L,M);
	build(rs(u),M+1,R);
	push_up(u);
}
void make_tag(int u,int x){
	t[u]=max(t[u],x);
	tag[u]=x;
}
void push_down(int u){
	make_tag(ls(u),tag[u]);
	make_tag(rs(u),tag[u]);
	tag[u]=0;
}
void update(int u,int L,int R,int l,int r,int x){
	if(l<=L&&R<=r){
		make_tag(u,x);
		return;
	}
	int M=L+R>>1;
	push_down(u);
	if(l<=M) update(ls(u),L,M,l,r,x);
	if(r>M) update(rs(u),M+1,R,l,r,x);
	push_up(u);
}
int query(int u,int L,int R,int x){
	if(L==R) 
		return t[u];
	int M=L+R>>1;
	push_down(u);
	if(x<=M) return query(ls(u),L,M,x);
	else return query(rs(u),M+1,R,x); 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>Q[i].L>>Q[i].R;
		if(Q[i].L!=Q[i].R) A=0;
		if(Q[i].R>32) B=0;
	}
	/*
	if(A){
		
		return 0;
	}
	if(B){
		
		return 0;
	}*/
	for(int o=1;o<=q;o++){
		Ull ans=0;
		build(1,1,n);
		for(int len=Q[o].L;len<=Q[o].R;len++)
			for(int i=1,j=len;j<=n;i++,j++)
				update(1,1,n,i,j,sum[j]-sum[i-1]);
		for(int i=1;i<=n;i++){
			ans^=1ull*i*1ull*query(1,1,n,i);
			//cout<<query(1,1,n,i)<<" ";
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

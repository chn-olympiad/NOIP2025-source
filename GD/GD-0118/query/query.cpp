#include<bits/stdc++.h>
#define int long long
#define mid ((le+ri)>>1)
#define ls (u<<1)
#define rs ((u<<1)|1)
#define lp ls,le,mid
#define rp rs,mid+1,ri
using namespace std;
typedef unsigned long long ul;
const int N=3010;
int n,a[N],s[N];
struct sgt{
	int s[N<<2];
	int t[N<<2];
	int f[N<<2];
	sgt(){
		memset(s,-0x3f,sizeof(s));
	}
	void ch(int u,int k){
		f[u]=1;
		t[u]=k;
		s[u]=max(s[u],k);
	}
	void push_up(int u){
		s[u]=max(s[ls],s[rs]);
	}
	void push_down(int u){
		if(f[u]){
			ch(ls,t[u]);
			ch(rs,t[u]);
			f[u]=t[u]=0;
		}
	}
	void upd(int u,int le,int ri,int x,int y,int k){
		if(x<=le&&ri<=y){
			ch(u,k);
			return;
		}
		push_down(u);
		if(x<=mid) upd(lp,x,y,k);
		if(y>mid) upd(rp,x,y,k);
		push_up(u);
	}
	int que(int u,int le,int ri,int x){
		if(le==ri){
			return s[u];
		}
		push_down(u);
		if(x<=mid) return que(lp,x);
		else return que(rp,x);
	}
}t;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=a[i]+s[i-1];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				int len=j-i+1;
				int w=s[j]-s[i-1];
				if(l<=len&&len<=r){
	//				cerr<<i<<" "<<j<<" "<<w<<"\n";
					t.upd(1,1,n,i,j,w);
				}
			}
		}
		ul ans=0;
		for(int i=1;i<=n;i++){
			ul w=t.que(1,1,n,i);
	//		cerr<<w<<"\n";
			ans^=w*(ul)i;
		}
		cout<<ans<<"\n";
	}
}

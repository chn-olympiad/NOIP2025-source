//何浚烨
//SN-J00046
//四年级
//汉中市中山街小学
#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define IOS() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define fre(X) freopen(X".in","r",stdin),freopen(X".out","w",stdout)
#define Xueli return
#define Chang 0
using namespace std;
namespace NOIP2025{
	int n;
	int a[100005];
	int q[100005];
	
	void init(){
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i],q[i]=q[i-1]+a[i]; 
	}
	void clear(){

	}
	struct SGT{
		int mx[500005];
		int tag[500005];
		void pushup(int u){
			mx[u]=max(mx[u<<1],mx[u<<1|1]); 
		}
		void pushdown(int u){
			tag[u<<1]=max(tag[u<<1],tag[u]);
			tag[u<<1|1]=max(tag[u<<1|1],tag[u]);
			mx[u<<1]=max(mx[u<<1],tag[u]);
			mx[u<<1|1]=max(mx[u<<1|1],tag[u]);
			tag[u]=LONG_LONG_MIN; 
		}
		void build(int u=1,int l=1,int r=n){
			tag[u]=LONG_LONG_MIN;
			if(l==r)return mx[u]=LONG_LONG_MIN,void();
			int mid=l+r>>1;
			build(u<<1,l,mid);
			build(u<<1|1,mid+1,r);
			pushup(u);
		}
		void xg(int L,int R,int v,int l=1,int r=n,int k=1){
//			cout<<v<<endl;
//			cout<<L<<" "<<R<<endl;
			if(L>r||l>R)return;
			if(L<=l&&r<=R){
				mx[k]=max(mx[k],v);
				tag[k]=max(tag[k],v);
				return;
			}
			int mid=l+r>>1;
			pushdown(k);
			xg(L,R,v,l,mid,k<<1);
			xg(L,R,v,mid+1,r,k<<1|1);
			pushup(k);
		}
		int chery(int x,int l=1,int r=n,int k=1){
			if(l==r)return mx[k];
			int mid=l+r>>1;
			pushdown(k);
			if(x<=mid)return chery(x,l,mid,k<<1);
			else return chery(x,mid+1,r,k<<1|1);
		}
		
	}t; 
	void lusolve(){
		clear();
		int l,r;
		cin>>l>>r;
		t.build();
		for(int i=l;i<=r;i++)for(int j=1;j+i-1<=n;j++)t.xg(j,j+i-1,q[j+i-1]-q[j-1]);
		unsigned long long p=0;
		for(int i=1;i<=n;i++){
			unsigned long long ans=i*t.chery(i);
			p^=ans;
		}
		cout<<p<<endl;
	}
}
signed main(){
	IOS();
	fre("query");
	int Q=1;
	NOIP2025::init();
	cin>>Q;
	while(Q--)NOIP2025::lusolve();
//while(1);
	Xueli Chang;
}
/*

*/


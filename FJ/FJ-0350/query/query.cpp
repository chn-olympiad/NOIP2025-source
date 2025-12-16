#include<bits/stdc++.h>
#define ll __int128
using namespace std;
constexpr int N=5e4+5;
constexpr ll inf=-INT_MAX;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return w*x;
}
void Write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		Write(x/10);
	}
	putchar((x%10)+'0');
}
void write(ll x){
	Write(x),putchar('\n');
}
void writen(ll x){
	Write(x),putchar(' ');
}
int n,a[N],q;
ll pre[N],mod;
ll add(ll x){
	return (x%mod+mod)%mod;
}
struct SegMentTree{
	#define ls (p<<1)
	#define rs (p<<1|1)
	ll mx[N],tag[N];
	void pushup(int p){
		mx[p]=max(mx[ls],mx[rs]);
	}
	void pushdown(int p){
		if(tag[p]==inf) return;
		mx[ls]=max(mx[ls],tag[p]);
		mx[rs]=max(mx[rs],tag[p]);
		tag[ls]=max(tag[ls],tag[p]);
		tag[rs]=max(tag[rs],tag[p]);
		tag[p]=inf;
	}
	void build(int p,int pl,int pr){
		mx[p]=tag[p]=inf;
		if(pl==pr){
			return;
		}
		int mid=(pl+pr)>>1;
		build(ls,pl,mid),build(rs,mid+1,pr);
	}
	void update(int p,int pl,int pr,int l,int r,ll val){
		if(l<=pl&&pr<=r){
			mx[p]=max(mx[p],val);
			tag[p]=max(tag[p],val);
			return;
		}
		int mid=(pl+pr)>>1;
		pushdown(p);
		if(l<=mid) update(ls,pl,mid,l,r,val);
		if(r>mid) update(rs,mid+1,pr,l,r,val);
		pushup(p);
	}
	ll query(int p,int pl,int pr,int x){
		if(pl==pr) return mx[p];
		pushdown(p);
		int mid=(pl+pr)>>1;
		if(x<=mid) return query(ls,pl,mid,x);
		else return query(rs,mid+1,pr,x);
	}
	#undef ls
	#undef rs
}st;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=1;
	mod=mod<<64;
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	q=read();
	int L,R;
	ll ans,res;
//	for(int len=1;len<=n;len++){
//		st.build(1,1,n);
//		for(int l=1;l<=n-len+1;l++){
//			int r=len+l-1;
//			st.update(1,1,n,l,len+l-1,pre[len+l-1]-pre[l-1]);
//		}
//		
//	}
	while(q--){
//		cout<<"___________";
		ans=0;
		L=read(),R=read();
		for(int i=1;i<=n;i++){
			res=inf;
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					if((r-l+1)>R||(r-l+1)<L) continue;
					res=max(res,pre[r]-pre[l-1]);
				}
			}
//			cout<<i<<" ";writen(res);cout<<endl;
			ans=ans^(add((ll)i*res));
		}
		write(ans);
	}
	
	fclose(stdin);
	fclose(stdout);
}

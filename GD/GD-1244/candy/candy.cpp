#include<bits/stdc++.h>
#define rd read()
#define N 100005
#define int long long
#define gc getchar()
#define inf LONG_LONG_MAX
using namespace std;
int n,x[N],y[N],mn=inf,ans,m,t,sum,mxy,s[N],e,h;
inline int read(){
	int x=0,f=1;char c=gc;
	while(!('0'<=c&&c<='9')&&c!='-') c=gc;
	if(c=='-') f=-1;
	while('0'<=c&&c<='9') x=x*10+c-'0',c=gc; 
	return x;
}
struct seg{
	struct node{
		int lmx,sum;
		inline node operator+(const node &o)const{return {max(lmx,sum+o.lmx),sum+o.sum};}
	}tr[N<<2];
	inline void build(int k,int l,int r,int op){
		if(l==r){
			int v;
			if(op){if(l%2==1) v=mn-mxy-x[l];else v=mxy-x[l];}
			else{if(l%2==0) v=mn-mxy-x[l];else v=mxy-x[l];}
			tr[k]={v,v};
			return;
		}
		int mid=l+r>>1;
		build(k<<1,l,mid,op);build(k<<1|1,mid+1,r,op);
		tr[k]=tr[k<<1]+tr[k<<1|1]; 
	}
	inline node ask(int k,int l,int r,int x,int y){
		if(x<=l&&r<=y) return tr[k];
		int mid=l+r>>1;
		if(x<=mid&&y>mid) return ask(k<<1,l,mid,x,y)+ask(k<<1|1,mid+1,r,x,y);
		if(x<=mid) return ask(k<<1,l,mid,x,y);
		if(y>mid) return ask(k<<1|1,mid+1,r,x,y);
	}
}T1,T2;
inline int find(int x){
	int l=x,r=min(n,x+h-1);
	if(x%2==0) return T1.ask(1,1,n,l,r).lmx;
	else return T2.ask(1,1,n,l,r).lmx;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd;m=rd;
	for(int i=1;i<=n;i++){
		x[i]=rd;y[i]=rd;
		if(mn==x[i]+y[i]) mxy=max(mxy,y[i]);
		if(mn>x[i]+y[i]) mxy=y[i];
		mn=min(mn,x[i]+y[i]);
	}
	h=m/mn*2;
	if(mn<=m) t+=m/mn*2,m-=(m/mn)*mn;
	sort(x+1,x+1+n);T1.build(1,1,n,1);T2.build(1,1,n,0);
	for(int i=1;i<=n;i++){
		sum+=x[i];
		if(sum<=m+max(find(i+1),0ll)) e=i;
	}
	cout<<t+e;
	return 0;
} 

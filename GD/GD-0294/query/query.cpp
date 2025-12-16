#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=5e4+5;
const ll inf=2e18;
int n,a[N],q,tl,tr;
ll pre[N],ans[3005][3005];
namespace IO{
	int f=0,cnt=0;
	char ch,pt[55];
	bool Isdigit(char &ch){return ((ch<'0'||ch>'9')?0:1);}
	template <typename T>
	void rd(T &x){
		x=0,f=0;
		ch=getchar();
		while(!Isdigit(ch)) f^=(ch=='-'),ch=getchar();
		while(Isdigit(ch)) x=x*10+ch-'0',ch=getchar();
		x=((f)?-x:x);
		return;
	}
	template <typename T>
	void wrt(T x){
		cnt=0;
		if(!x) putchar('0');
		if(x<0) putchar('-'),x=-x;
		while(x>0) pt[++cnt]=x%10+'0',x/=10;
		while(cnt>0) putchar(pt[cnt]),cnt--;
		return;
	}
}
using IO::rd;
using IO::wrt;
struct Tree{
	ll Mx[4*N],tag[4*N];
	void buld(int k,int l,int r){
		Mx[k]=-inf,tag[k]=-inf;
		if(l<r){
			int Mid=(l+r)>>1;
			buld((k<<1),l,Mid),buld((k<<1)+1,Mid+1,r);
		}
		return;
	}
	void dwn(int k,int l,int r){
		int ls=(k<<1),rs=(k<<1)+1;
		Mx[ls]=max(Mx[ls],tag[k]),tag[ls]=max(tag[ls],tag[k]);
		Mx[rs]=max(Mx[rs],tag[k]),tag[rs]=max(tag[rs],tag[k]);
		tag[k]=-inf;
		return;
	}
	ll fnd(int k,int l,int r,int x){
		if(l==x&&r==x) return Mx[k];
		int Mid=(l+r)>>1; 
		dwn(k,l,r);
		if(Mid>=x) return fnd((k<<1),l,Mid,x);
		return fnd((k<<1)+1,Mid+1,r,x);
	}
	void upd(int k,int l,int r,int lt,int rt,ll x){
		if(l>=lt&&r<=rt){
			Mx[k]=max(Mx[k],x);
			tag[k]=max(tag[k],x);
			return;
		}
		dwn(k,l,r);
		int Mid=(l+r)>>1,ls=(k<<1),rs=(k<<1)+1;
		if(l<=rt&&Mid>=lt) upd(ls,l,Mid,lt,rt,x);
		if(Mid<rt&&r>=lt) upd(rs,Mid+1,r,lt,rt,x);
		Mx[k]=max(Mx[ls],Mx[rs]);
		return;
	}
}f;
struct St{
	ll st[3005][15];
	void buld(){
		for(int i=1;i<=n;i++) st[i][0]=a[i];
		for(int i=1,ln=2;(1ll<<i)<=n;i++,ln*=2){
			for(int j=1;j+ln-1<=n;j++){
				st[j][i]=max(st[j][i-1],st[j+ln/2][i-1]);
			}
		}
		return;
	}
	ll fnd(int l,int r){
		int lg=log2(r-l+1);
		return max(st[l][lg],st[r-(1ll<<lg)+1][lg]);
	}
}b;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	rd(n);
	for(int i=1;i<=n;i++) rd(a[i]);
	for(int ln=1;ln<=n;ln++){
		f.buld(1,1,n);
		for(int i=1,j=ln;j<=n;i++,j++) f.upd(1,1,n,i,j,b.fnd(i,j));
		for(int i=1;i<=n;i++) ans[ln][i]=f.fnd(1,1,n,i);
	}
	rd(q);
	ll Ans=0ll;
	ull sum;
	while(q--){
		rd(tl),rd(tr);
		sum=0ull;
		for(int i=1;i<=n;i++){
			Ans=-inf;
			for(int j=tl;j<=tr;j++) Ans=max(Ans,ans[j][i]);
			sum^=(Ans*i);
		}
		wrt(sum),puts("");
	}
	return 0;
}

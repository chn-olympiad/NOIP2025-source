#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
inline int read(){
	int x=0;char ch=getchar();bool f=0;
	while(!isdigit(ch)){
		if(ch=='-') f=1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return f?-x:x;
}
inline void write(ull x){
	if(x==0){putchar('0');return;}
	// if(x<0){putchar('-');x=-x;}
	char ch[21];int cnt=0;
	while(x){
		ull w=x/10;
		ch[cnt++]=(x-w*10)^48;
		x=w;
	}
	while(cnt--) putchar(ch[cnt]);
}
const ll inf=1e15;
int n,Q;
int a[50005];
ll sa[50005];
ll stmx[16][50005],stmn[16][50005];
ll preans[16][16][50005];
ll ans[2][50005];
inline ll qrmx(int l,int r){
	l=max(l,0);
	r=min(r,n);
	if(l>r) return -inf;
	int len=31^__builtin_clz(r-l+1);
	return max(stmx[len][l],stmx[len][r-(1<<len)+1]);
}
inline ll qrmn(int l,int r){
	l=max(l,0);
	r=min(r,n);
	if(l>r) return inf;
	int len=31^__builtin_clz(r-l+1);
	return min(stmn[len][l],stmn[len][r-(1<<len)+1]);
}
ll vl[50005],vr[50005];
int q[50005],head,tail;
ll vq[50005];
void solve(int Lj,int Rj,ll* ans){
	// cerr<<"solve "<<Lj<<" "<<Rj<<"\n";
	for(int i=1;i<=n;++i) vl[i]=qrmx(i+Lj-1,i+Rj-1)-sa[i-1];
	for(int i=1;i<=n;++i) vr[i]=sa[i]-qrmn(i-Rj,i-Lj);
	// for(int i=1;i<=n;++i) cerr<<i<<" "<<vl[i]<<" "<<vr[i]<<"\n";
	for(int i=1;i<=n;++i) ans[i]=-inf;
	head=1;tail=0;
	for(int i=1;i<=n;++i){
		while(head<=tail&&vq[tail]<=vl[i]) --tail;
		q[++tail]=i;
		vq[tail]=vl[i];
		while(q[head]<i-Lj+1) ++head;
		ans[i]=vq[head];
	}
	head=1;tail=0;
	for(int i=n;i;--i){
		while(head<=tail&&vq[tail]<=vr[i]) --tail;
		q[++tail]=i;
		vq[tail]=vr[i];
		while(q[head]>i+Lj-1) ++head;
		ans[i]=max(ans[i],vq[head]);
	}
	// for(int i=1;i<=n;++i) cerr<<ans[i]<<" ";cerr<<"\n";
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
		sa[i]=sa[i-1]+a[i];
		stmx[0][i]=sa[i];
		stmn[0][i]=sa[i];
	}
	for(int j=1;j<16;++j){
		for(int i=0;i+(1<<j)-1<=n;++i){
			stmx[j][i]=max(stmx[j-1][i],stmx[j-1][i+(1<<(j-1))]);
			stmn[j][i]=min(stmn[j-1][i],stmn[j-1][i+(1<<(j-1))]);
		}
	}
	for(int i=0;(1<<i)<=n;++i){
		solve(1<<i,min((1<<(i+1))-1,n),preans[i][i]);
	}
	for(int l=0;(1<<l)<=n;++l){
		for(int r=l+1;(1<<r)<=n;++r){
			for(int i=1;i<=n;++i) preans[l][r][i]=max(preans[r][r][i],preans[l][r-1][i]);
		}
	}
	Q=read();
	while(Q--){
		int l,r;
		l=read();r=read();
		if(r<l*2){
			solve(l,r,ans[0]);
		}else{
			solve(l,l*2-1,ans[0]);
			solve(r/2+1,r,ans[1]);
			int bl=__lg(l)+1;
			int br=__lg(r)-1;
			if(bl<=br){
				for(int i=1;i<=n;++i){
					ans[0][i]=max(max(ans[0][i],ans[1][i]),preans[bl][br][i]);
				}
			}else{
				for(int i=1;i<=n;++i){
					ans[0][i]=max(ans[0][i],ans[1][i]);
				}
			}
		}
		ull xorans=0;
		for(int i=1;i<=n;++i){
			// cerr<<ans[0][i]<<" ";
			ull ansi=ans[0][i];
			ansi=ansi*(ull)i;
			xorans^=ansi;
		}
		// cerr<<"\n";
		write(xorans);putchar('\n');
	}
	return 0;
}
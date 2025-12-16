#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
inline int read(){
	int x=0,t=0;
	char c=getchar();
	while(c<'0'||c>'9') t|=c=='-',c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return t?-x:x;
}
inline void putc(char c){ putchar(c); }
inline void write(ull x){
	if(x<0) putc('-'),x=-x;
	if(x>9) write(x/10);
	putc('0'+x%10);
}
#define pii pair<int,int>
#define mpr make_pair
#define fir first
#define sec second
//bool st;
const int N=5e4+10,M=200+2;
const ll INF=1e14;
int n,q,v=M-2,suf[M][N],pos[N],hd,tl;
ll s[N],que[N],ans[N],tp[N];
ull sav[M][M];
inline void solve(int l,int r,int L,int R){
	if(r-l+1<L) return ;
	if(l==r){ ans[l]=max(ans[l],s[l]-s[l-1]);return ; }
	int mid=l+r>>1;
//	printf("solve(%d,%d,%d,%d) %d\n",l,r,L,R,mid);
	hd=1,tl=0;
	for(int i=max(mid-R+2,l);i<=min(mid+R-1,r);i++)
		tp[i]=-INF;
	for(int i=min(mid,r-L+1),lp=r+1;i>=max(mid-R+2,l);i--){
		while(lp-1>mid&&lp-i>=L){
			lp--;
			while(hd<=tl&&que[tl]<=s[lp]) tl--;
			que[++tl]=s[lp],pos[tl]=lp;
		}
		while(hd<=tl&&pos[hd]-i+1>R) hd++;
		tp[i]=que[hd]-s[i-1];
	}
	ll mx=-INF;
	for(int i=max(mid-R+2,l);i<=mid;i++)
		mx=max(mx,tp[i]),ans[i]=max(ans[i],mx);
	hd=1,tl=0; 
	for(int i=max(mid+1,l+L-1),rp=l-1,lp=l;i<=min(mid+R-1,r);i++){
		while(rp+1<=mid&&i-rp>=L){
			rp++;
			while(hd<=tl&&que[tl]>=s[rp-1]) tl--;
			que[++tl]=s[rp-1],pos[tl]=rp;
		}
		while(hd<=tl&&i-pos[hd]+1>R) hd++;
		tp[i]=s[i]-que[hd];
	}
	mx=-INF;
	for(int i=min(mid+R-1,r);i>mid;i--)
		mx=max(mx,tp[i]),ans[i]=max(ans[i],mx);
	solve(l,mid,L,R),solve(mid+1,r,L,R);
}
//bool ed;
int main(){
//	printf("%.2lfMB\n",(&st-&ed)/1024./1024.);
//	system("fc query2.out query2.ans /n");
//	system("fc query3.out query3.ans /n");
//	system("fc query4.out query4.ans /n");
//	system("fc query5.out query5.ans /n");
//	system("fc query6.out query6.ans /n");
//	system("fc query7.out query7.ans /n");
//	system("fc query8.out query8.ans /n");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+read();
	for(int l=1;l<=v&&l<=n;l++)
		for(int i=1,hd=1,tl=0;i<=n;i++){
			while(hd<=tl&&pos[hd]<i) hd++;
			if(i+l-1<=n){
				while(hd<=tl&&que[tl]<=s[i+l-1]-s[i-1]) tl--;
				que[++tl]=s[i+l-1]-s[i-1],pos[tl]=i+l-1;
			}
			suf[l][i]=que[hd];
//			printf("l=%d i=%d res=%d\n",l,i,que[hd]);
		}
	for(int l=v-1;l;l--)
		for(int i=1;i<=n;i++)
			suf[l][i]=max(suf[l][i],suf[l+1][i]);
	q=read();
	while(q--){
		int l=read(),r=read();
		if(r<=v&&sav[l][r]){ write(sav[l][r]),putc('\n');continue; }
		for(int i=1;i<=n;i++)
			ans[i]=l<=v&&r>v?suf[l][i]:-INF;
		if(r<=v) solve(1,n,l,r);
		else solve(1,n,max(l,v+1),r);
		ull s=0;
//		for(int i=1;i<=n;i++)
//			printf("%d ",ans[i]);puts("");
		for(int i=1;i<=n;i++)
			s^=1ull*ans[i]*i;
		write(s),putc('\n');
		if(r<=v) sav[l][r]=s;
	}
}

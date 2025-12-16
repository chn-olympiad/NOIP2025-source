#include<bits/stdc++.h>
#define ci const int
#define ull unsigned long long
#define ll long long
using namespace std;
int read(){
	char ch=getchar();
	int res=0,fl=1;
	while(ch<'0'||ch>'9')fl=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9')res=(res<<1)+(res<<3)+(ch^48),ch=getchar();
	return res*fl;
}
inline void upd(ll &x,const ll v){
	x=x>v?x:v;
}
bool Bbe;
ci N=50005;const ll inf=1e18;
int n,q,ql[N],qr[N],bel[N],cnt,Al[N],Ar[N];
bool bz[N];
ll a[N],s[N];
ll ans[N][1100],Ans[N];
ll tmp[N];
ull o[N];
ll smx[N],smn[N],pre[N],suf[N];
int pos[N];ll val[N];
void Work(ci L,ci R){
	// assert(R<2*L);
	++cnt,Al[cnt]=L,Ar[cnt]=R;
	if(L==1){
		for(int i=1;i<=n;++i)ans[i][cnt]=a[i];
		return;
	}
	for(int i=1;i<=n;++i)Ans[i]=-inf;
	ci len=R-L+1;
	int hd=1,tl=0;
	for(int i=1;i<=n;++i){
		while(hd<=tl&&i-pos[hd]+1>len)++hd;
		while(hd<=tl&&val[tl]<=s[i])--tl;
		pos[++tl]=i,val[tl]=s[i];
		smx[i]=val[hd];
	}
	hd=1,tl=0;
	for(int i=n;i;--i){
		while(hd<=tl&&pos[hd]-i+1>len)++hd;
		while(hd<=tl&&val[tl]<-s[i-1])--tl;
		pos[++tl]=i,val[tl]=-s[i-1];
		smn[i]=val[hd];
	}
	for(int l=1,r=L-1;l<=n;l+=L-1,r=min(r+L-1,n)){
		// assert(l+R-1>r);
		ci posr=min(r+R-1,n),posl=max(1,l-R+1);
		//situation 1
		ll t=-inf;
		for(int i=l;i<=r;++i)upd(t,((i+R-1>n)?suf[min(n+1,i+L-1)]:smx[i+R-1])-s[i-1]),upd(Ans[i],t);
		//situation 2
		t=-inf;
		for(int i=r;i>=l;--i)upd(t,s[i]+((i-R+1<1)?pre[max(0,i-L+1)]:smn[max(1,i-R+1)])),upd(Ans[i],t);
		//situation 3
		t=-inf;ll tt=-inf;
		for(int i=posl,j=r+1;i<=l-1;++i){
			while(j<=posr&&j-i+1<=R)upd(tt,s[j]),++j;
			upd(t,tt-s[i-1]);
		}
		for(int i=l;i<=r;++i)upd(Ans[i],t);
	}
	for(int i=1;i<=n;++i)ans[i][cnt]=Ans[i];
}
void Solve(int l,int r){
	while(l<=r){
		ci mid=min(r,l*2-1);
		Work(l,mid),l=mid+1;
	}
}
ll bg[N],h[1000][1000],vL[N],vR[N];
bool Bed;
void Init(){
	cnt=0;
	for(int i=0;i<=n;++i)bz[i]=0;
}
void wk(ci q){
	// printf("q=%d\n",q);
	Init();
	for(int i=1;i<=q;++i)ql[i]=read(),qr[i]=read(),bz[ql[i]-1]=bz[qr[i]]=1,o[i]=0;
	for(int i=0;i<=n;++i)
		if(bz[i]){
			int j=i+1;
			while(j<=n&&!bz[j])++j;
			if(j<=n)Solve(i+1,j);
			i=j-1;
		}
	for(int i=1;i<=q;++i){
		int L=0,R=0;
		for(int j=1;j<=cnt;++j){
			if(Al[j]==ql[i])L=j;
			if(Ar[j]==qr[i])R=j;
		}
		ql[i]=L,qr[i]=R;
	}
	int B=sqrt(cnt)*0.8;
	if(B>cnt)B=cnt;
	if(B<1)B=1;
	int rk=0;
	for(int l=1,r=B;l<=cnt;l+=B,r=min(r+B,n)){
		++rk;
		for(int i=l;i<=r;++i)bel[i]=rk;
	}
	for(int x=1;x<=n;++x){
		for(int i=1;i<=rk;++i)bg[i]=-inf;
		for(int i=1;i<=cnt;++i)upd(bg[bel[i]],ans[x][i]);
		for(int l=1;l<=rk;++l){
			ll t=-inf;
			for(int r=l;r<=rk;++r)upd(t,bg[r]),h[l][r]=t;
		}
		for(int i=1;i<=cnt;++i){
			if(bel[i]==bel[i-1])vL[i]=max(vL[i-1],ans[x][i]);
			else vL[i]=ans[x][i];
		}
		for(int i=cnt;i;--i){
			if(bel[i]==bel[i+1])vR[i]=max(vR[i+1],ans[x][i]);
			else vR[i]=ans[x][i];
		}
		for(int i=1;i<=q;++i){
			ci l=ql[i],r=qr[i];
			ll mx=-inf;
			if(bel[l]==bel[r])for(int k=l;k<=r;++k)upd(mx,ans[x][k]);
			else{
				if(bel[l]!=bel[r]-1)upd(mx,h[bel[l]+1][bel[r]-1]);
				upd(mx,vR[l]);
				upd(mx,vL[r]);
			}
			o[i]^=(ull)x*mx;
		}
	}
	for(int i=1;i<=q;++i)printf("%llu\n",o[i]);
}
int main(){
	// printf("%.5lf MB.\n",(&Bed-&Bbe)/1048576.0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	// int S=clock();
	// scanf("%d",&n);
	n=read();
	for(int i=1;i<=n;++i)a[i]=read(),s[i]=s[i-1]+a[i];
	pre[0]=suf[n+1]=-inf;
	for(int i=1;i<=n;++i)pre[i]=max(pre[i-1],-s[i-1]);
	for(int i=n;i;--i)suf[i]=max(suf[i+1],s[i]);
	// scanf("%d",&q);
	q=read();
	// wk(q);
	wk(q/2),wk(q-q/2);
	// cerr<<clock()-S;
	return 0;
}
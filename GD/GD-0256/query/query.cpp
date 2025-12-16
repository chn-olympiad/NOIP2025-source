#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define vi vector<int>
#define pb push_back
#define lowbit(x) (x)&(-x)
using namespace std;
const int N=5e4+10;
const int B=256;
ull ans;
ll sum[N],f[N],g[N];
int n,m,T,a[N],L[N],R[N],bel[N],blk,pre[N],suf[N],lg[N];
pii mxl[B+5][B+5][9],mxr[B+2][B+5][9],mnl[B+5][B+5][9],mnr[B+5][B+5][9];
inline int read(){
	int s=0,f=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') f|=(ch=='-'),ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return f?-s:s;
}
inline pii cmax(pii x,pii y){return x.first>y.first?x:y;}
inline pii cmin(pii x,pii y){return x.first<y.first?x:y;}
inline pii qxl(int x,int l,int r){
	if(l>r) return {0,0};
	int k=lg[r-l+1];
	return cmax(mxl[x][l][k],mxl[x][r-(1<<k)+1][k]);
}
inline pii qxr(int x,int l,int r){
	if(l>r) return {0,0};
	int k=lg[r-l+1];
	return cmax(mxr[x][l][k],mxr[x][r-(1<<k)+1][k]);
}
inline pii qnl(int x,int l,int r){
	if(l>r) return {0,0};
	int k=lg[r-l+1];
	return cmin(mnl[x][l][k],mnl[x][r-(1<<k)+1][k]);
}
inline pii qnr(int x,int l,int r){
	if(l>r) return {0,0};
	int k=lg[r-l+1];
	return cmin(mnr[x][l][k],mnr[x][r-(1<<k)+1][k]);
}
vector<pii> tag[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(register int i=2;i<=n;++i) lg[i]=lg[i>>1]+1;
	for(register int i=1;i<=n;++i) a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(register int i=1;i<=n;i+=B){
		++blk;
		L[blk]=i,R[blk]=min(n,i+B-1);
		for(register int j=i;j<=R[blk];++j) bel[j]=blk;
	}
	for(register int i=1;i<=blk;++i){
		int l=L[blk],r=R[blk],len=r-l+1;
		suf[len+1]=0;
		for(register int j=1;j<=len;++j) pre[j]=pre[j-1]+a[l+j-1],mxl[i][j][0]=mnl[i][j][0]={pre[j],l+j-1};
		for(register int j=len;j>=1;--j) suf[j]=suf[j+1]+a[l+j-1],mxr[i][j][0]=mnr[i][j][0]={suf[j],l+j-1};
		for(register int k=1;k<=8;++k){
			for(register int j=1;j+(1<<k)-1<=len;++j){
				mxl[i][j][k]=max(mxl[i][j][k-1],mxl[i][j+(1<<(k-1))][k-1]);
				mnl[i][j][k]=min(mnl[i][j][k-1],mnl[i][j+(1<<(k-1))][k-1]);
				mxr[i][j][k]=max(mxr[i][j][k-1],mxr[i][j+(1<<(k-1))][k-1]);
				mnr[i][j][k]=min(mnr[i][j][k-1],mnr[i][j+(1<<(k-1))][k-1]);
			}
		}
	}
	T=read();
	while(T--){
		int l=read(),r=read();
		for(register int i=1;i<=n;++i) f[i]=-1e18,tag[i].clear();
		for(register int i=1;i<=blk;++i) g[i]=-1e18;
		for(register int i=1;i<=n;++i){
			int x=bel[i];
			if(i+l-1<=R[x]){
				pii pos=qnr(x,i+l-1,min(R[x],i+r-1));ll val=sum[pos.second]-sum[i-1];
				tag[i].pb({val,1}),tag[pos.second+1].pb({val,-1});
			}
			for(register int j=x+1;j<=blk;++j){
				if(L[j]-i+1>r) break;
				pii pos=qxl(j,max(L[j],i+l-1),min(R[j],i+r-1));ll val=sum[pos.second]-sum[i-1];
				tag[i].pb({val,1}),tag[pos.second+1].pb({val,-1});
			}
			if(i-l+1>=L[x]){
				pii pos=qnl(x,max(L[x],i-r+1),i-l+1);ll val=sum[i]-sum[pos.second-1];
				tag[pos.second].pb({val,1}),tag[i+1].pb({val,-1});
			}
			for(register int j=x-1;j>=1;--j){
				if(i-R[j]+1>r) break;
				pii pos=qxr(j,max(L[j],i-r+1),min(R[j],i-l+1));ll val=sum[i]-sum[pos.second-1];
				tag[pos.second].pb({val,1}),tag[i+1].pb({val,-1});
			}
		}
		multiset<int> s;
		ans=0;
		for(register int i=1;i<=n;++i){
			for(pii x:tag[i]){
				if(x.second==1){
					s.insert(x.first);
				}else{
					s.erase(s.lower_bound(x.first));
				}
			}
			f[i]=*s.rbegin();
			ans^=(1ull*f[i]*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}


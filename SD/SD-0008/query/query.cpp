#include<bits/stdc++.h>
using namespace std;
namespace file_read{
	char ib[1<<25],*ip1=ib,*ip2=ib;
	inline char gc(){
		return (((ip1==ip2)&&(ip2=(ip1=ib)+fread(ib,1,1<<24,stdin))),(ip1==ip2?EOF:*ip1++));
	}
	inline int read(){
		int x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
	inline int readf(){
		int x=0,f=1;char c=gc();
		while(c!='-'&&(c<'0'||c>'9'))c=gc();
		if(c=='-')f=-1,c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x*f;
	}
}
using namespace file_read;
int n,a[100005],ql[100005],qr[100005];
//n<=50000,q<=1024
#define ull unsigned long long
long long S[100005],SS[100005];
long long zz[100005],zd[100005],z2[35][50005];
int d[100005];
ull an[105][105];
void get1(int c){
	int L=1,R=0;
	for(int i=1;i<=n;++i){
		while(L<=R&&d[L]<=i-c)++L;
		if(i<=n+1-c){
			SS[i]=S[i+c-1]-S[i-1];
			while(L<=R&&SS[d[R]]<=SS[i])--R;
			d[++R]=i;
		}
		int j=d[L];zz[i]=SS[j];
	}
}
int lz,rz;
long long r1[100005],r2[100005];
void solve(int l,int r){
	if(r-l+1<lz)return;
	if(r-l+1==lz){
		for(int i=l;i<=r;++i)zd[i]=max(zd[i],S[r]-S[l-1]);
		return;
	}
	int mid=(l+r)>>1;
	solve(l,mid);
	solve(mid+1,r);
	for(int i=l;i<=mid;++i)SS[i]=S[mid]-S[i-1];
	for(int i=mid+1;i<=r;++i)SS[i]=S[i]-S[mid];
	int L=1,R=0;
	int LL=r+1;
	for(int i=mid;i>=l;--i){
		r1[i]=-1e18;
		int cd=mid-i+1,L2=max(1,lz-cd),R2=min(r-mid,rz-cd);
		if(L2>R2)continue;
		L2+=mid,R2+=mid;
		while(LL>L2){
			--LL;
			while(L<=R&&SS[d[R]]<=SS[LL])--R;
			d[++R]=LL;
		}
		while(L<=R&&d[L]>R2)++L;
		r1[i]=SS[i]+SS[d[L]];
	}
	L=1,R=0;
	int RR=l-1;
	for(int i=mid+1;i<=r;++i){
		r2[i]=-1e18;
		int cd=i-mid,L2=max(1,lz-cd),R2=min(mid-l+1,rz-cd);
		if(L2>R2)continue;
		swap(L2,R2);L2=mid+1-L2,R2=mid+1-R2;
		while(RR<R2){
			++RR;
			while(L<=R&&SS[d[R]]<=SS[RR])--R;
			d[++R]=RR;
		}
		while(L<=R&&d[L]<L2)++L;
		r2[i]=SS[i]+SS[d[L]];
	}
	zd[l]=max(zd[l],r1[l]);
	for(int i=l+1;i<=mid;++i){
		r1[i]=max(r1[i],r1[i-1]);
		zd[i]=max(zd[i],r1[i]);
	}
	zd[r]=max(zd[r],r2[r]);
	for(int i=r-1;i>=mid+1;--i){
		r2[i]=max(r2[i],r2[i+1]);
		zd[i]=max(zd[i],r2[i]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;++i)a[i]=readf();
	for(int i=1;i<=n;++i)S[i]=S[i-1]+a[i];
	int q=read(),mx=0,fl=1;
	for(int i=1;i<=q;++i){
		ql[i]=read(),qr[i]=read();
		mx=max(mx,qr[i]);fl&=(ql[i]==qr[i]);
	}
	if(fl){
		for(int ii=1;ii<=q;++ii){
			get1(ql[ii]);
			ull yh=0;
			for(int i=1;i<=n;++i){
				ull da=zz[i];yh^=da*i;
			}
			printf("%llu\n",yh);
		}
		return 0;
	}
	if(mx<=32){
		for(int T=1;T<=mx;++T){
			get1(T);
			for(int i=1;i<=n;++i)z2[T][i]=zz[i];
		}
		for(int L=1;L<=mx;++L){
			ull yh=0;
			for(int i=1;i<=n;++i){
				zz[i]=z2[L][i];
				ull da=zz[i];yh^=da*i;
			}
			an[L][L]=yh;
			for(int R=L+1;R<=mx;++R){
				ull hy=0;
				for(int i=1;i<=n;++i){
					zz[i]=max(zz[i],z2[R][i]);
					ull da=zz[i];hy^=da*i;
				}
				an[L][R]=hy;
			}
		}
		for(int ii=1;ii<=q;++ii){
			int L=ql[ii],R=qr[ii];
			printf("%llu\n",an[L][R]);
		}
		return 0;
	}
	for(int i=1;i<=n;++i)zd[i]=-1e18;
	for(int ii=1;ii<=q;++ii){
		lz=ql[ii],rz=qr[ii];
		solve(1,n);
		ull yh=0;
		for(int i=1;i<=n;++i){
			ull da=zd[i];yh^=da*i;zd[i]=-1e18;
		}
		printf("%llu\n",yh);
	}
	return 0;
}

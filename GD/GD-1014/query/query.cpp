#include<bits/stdc++.h>
#define i128 __int128
#define ull unsigned long long
#define ll long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define pb push_back
#define mem(a,b) memset(a,b,sizeof a)
using namespace std;
bool be;
template<typename T>inline void cmax(T&x,T y){x=x>y?x:y;}
template<typename T>inline void cmin(T&x,T y){x=x<y?x:y;}
const int mod=998244353;
inline int fplus(int x,int y){return x+y-(x+y>=mod?mod:0);}
inline int fminus(int x,int y){return x-y+(x-y<0?mod:0);}
inline void cplus(int&x,int y){x=fplus(x,y);}
inline void cminus(int&x,int y){x=fminus(x,y);}
inline int qp(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ans;
}
const ll inf=-1e15;
const int B=224;
int n,a[50005],q,ql,qr;
ll sum[50005],tans[50005],ans[50005],st[2][16][50005],s[2][250][50005],b[2][250][50005];
int sdsds;
inline ll maxsum(int l,int r,bool ty){
	sdsds++;
	ll tmp=0,ret=inf;
	int k=__lg(r-l+1);
	if(!ty){
		fd(i,k,0)if(l+(1<<i)-1<=r)
			cmax(ret,tmp+st[0][i][l]),tmp+=sum[l+(1<<i)-1]-sum[l-1],l+=(1<<i);
	}
	else{
		fd(i,k,0)if(r-(1<<i)+1>=l)
			cmax(ret,tmp+st[1][i][r]),tmp+=sum[r]-sum[r-(1<<i)],r-=(1<<i);
	}
//	if(ty)l=n-l+1,r=n-r+1,swap(l,r);
//	if(r-l+1<=B)return s[ty][r-l+1][l];
//	int bl=(l-1)/B+1,br=(r-1)/B+1,blr=bl*B,brl=(br-1)*B+1;
////	cout<<l<<' '<<blr<<' '<<brl<<" "<<r<<'\n';
//	ll ret=max(s[ty][blr-l+1][l],sum[brl-1]-sum[l-1]+s[ty][r-brl+1][brl]);
//	if(br-bl-2>=0)cmax(ret,sum[blr]-sum[l-1]+b[ty][br-bl-2][bl+1]);
	return ret;
}
void solve(int ql,int qr,int l,int r){
	if(l==r||l+ql-1>r)return;
	int mid=l+r>>1; 
	fo(i,l,mid){
		cmax(ans[i],tans[i]=(i==l?inf:tans[i-1]));
		int x=max(i+ql-1,mid+1),y=min(i+qr-1,r);
		if(x>y)continue;
		cmax(tans[i],sum[x-1]-sum[i-1]+maxsum(x,y,0)),cmax(ans[i],tans[i]);
	}
	fd(i,r,mid+1){
		cmax(ans[i],tans[i]=(i==r?inf:tans[i+1]));
		int x=max(i-qr+1,l),y=min(i-ql+1,mid);
		if(x>y)continue;
		cmax(tans[i],sum[i]-sum[y]+maxsum(x,y,1)),cmax(ans[i],tans[i]);
	}
	solve(ql,qr,l,mid),solve(ql,qr,mid+1,r);
}
void init(){
	fo(i,1,n)st[0][0][i]=st[1][0][i]=a[i];
	fo(j,1,15)fo(i,1,n-(1<<j)+1)
		st[0][j][i]=max(st[0][j-1][i],sum[i+(1<<(j-1))-1]-sum[i-1]+st[0][j-1][i+(1<<(j-1))]);
	fo(j,1,15)fo(i,(1<<j),n)
		st[1][j][i]=max(st[1][j-1][i],sum[i]-sum[i-(1<<(j-1))]+st[1][j-1][i-(1<<(j-1))]);
}
void solve(){
	cin>>n;
	fo(i,1,n)cin>>a[i],sum[i]=sum[i-1]+a[i];
	init();
//	fo(i,1,n){
//		s[0][1][i]=a[i],s[1][1][i]=a[n-i+1];
//		fo(j,i+1,min(i+B-1,n))
//			s[0][j-i+1][i]=max(s[0][j-i][i],sum[j]-sum[i-1]),s[1][j-i+1][i]=max(s[1][j-i][i],sum[n-i+1]-sum[n-j]);
//	}
//	fo(i,1,(n-1)/B+1){
//		int L=(i-1)*B+1;
//		fo(j,i,(n-1)/B+1){
//			fo(k,0,1)b[k][j-i][i]=(j^i?b[k][j-i-1][i]:inf);
//			fo(k,(j-1)*B+1,min(j*B,n))
//				cmax(b[0][j-i][i],sum[k]-sum[L-1]),cmax(b[1][j-i][i],sum[n-L+1]-sum[n-k]);
//		}
//	}
//	cout<<maxsum(1,2,0)<<' '<<maxsum(1,2,1)<<'\n';
	cin>>q;
	while(q--){
		cin>>ql>>qr;
		fo(i,1,n)ans[i]=-1e15;
		solve(ql,qr,1,n);
		ull qwq=0;
		for(ull i=1;i<=n;i++)qwq^=i*max(ans[i],ql==1?a[i]:inf);
		cout<<qwq<<'\n';
	}
}
bool bg;
signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--)solve();
//	cerr<<sdsds<<'\n'<<abs((&bg)-(&be))/1048576.<<" MB";
	return 0;
}

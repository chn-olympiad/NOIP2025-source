#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define ll long long 
#define ull unsigned long long 
const int N=5e4+10;
const ll inf=1e15;
int n,Q,a[N],L[N],R[N];ll s[N];
namespace solve1{
	const int B=10;
	int Lg[3010];
	struct node{
		ll s[3010],ml[3010],mr[3010];
		ll st[3010/B][B];
		void init(){
			s[0]=-inf;
			for(int j=n+1;j<(n/B+1)*B;j++)s[j]=-inf;
			for(int i=0;i<=n/B;i++){
				int l=i*B,r=(i+1)*B-1;
				ml[l]=s[l];mr[r]=s[r];
				for(int j=l+1;j<=r;j++)
					ml[j]=max(ml[j-1],s[j]);
				for(int j=r-1;j>=l;j--)
					mr[j]=max(mr[j+1],s[j]);
				st[i][0]=ml[r];
			}
			for(int l=1;l<B;l++){
				for(int i=0;i+(1<<l)-1<=n/B;i++)
					st[i][l]=max(st[i][l-1],st[i+(1<<(l-1))][l-1]);
			}
		}
		ll Ask(int l,int r){
			if(l>r)return -inf;
			int lg=Lg[r-l+1];
			return max(st[l][lg],st[r-(1<<lg)+1][lg]);
		}
		ll ask(int l,int r){
			if(l/B==r/B){
				ll mx=-inf;
				for(int i=l;i<=r;i++)mx=max(mx,s[i]);
				return mx;
			}
			return max({mr[l],ml[r],Ask(l/B+1,r/B-1)});
		}
	}ans[3010];
	ll mx[3010];int ql,qr,q[3010];
	void sol(){
		for(int i=2;i<=n;i++)Lg[i]=Lg[i>>1]+1;
		for(int len=1;len<=n;len++){
			for(int i=1;i<len;i++)mx[i]=-inf;
			for(int i=len;i<=n;i++)mx[i]=s[i]-s[i-len];
			ql=1,qr=0;
			for(int i=n;i>=1;i--){
				while(ql<=qr&&mx[q[qr]]<=mx[i])qr--;
				q[++qr]=i;while(ql<=qr&&q[ql]>=i+len)ql++;
				ans[i].s[len]=mx[q[ql]];
			}
		}
		for(int i=1;i<=n;i++)ans[i].init();
		for(int t=1;t<=Q;t++){
			int l=L[t],r=R[t];
			ull an=0;
			for(int i=1;i<=n;i++){
				ll mx=ans[i].ask(l,r);
				// cout<<i<<" "<<mx<<endl;
				an^=(ull)(i)*(ull)(mx);
			}
			printf("%llu\n",an);
			// exit(0);
		}
	}
}
namespace solve2{
	ll mx[N],ans[N];int ql,qr,q[N];
	void sol(){
		for(int t=1;t<=Q;t++){
			int l=L[t],r=R[t];ull an=0;
			for(int i=1;i<l;i++)mx[i]=-inf;
			for(int i=l;i<=n;i++)mx[i]=s[i]-s[i-l];
			ql=1,qr=0;
			for(int i=n;i>=1;i--){
				while(ql<=qr&&mx[q[qr]]<=mx[i])qr--;
				q[++qr]=i;while(ql<=qr&&q[ql]>=i+l)ql++;
				ans[i]=mx[q[ql]];
			}
			for(int i=1;i<=n;i++){
				an^=(ull)(i)*(ull)(ans[i]);
			}
			printf("%llu\n",an);
		}
	}
}
namespace solve3{
	const int B=6,up=32;
	int Lg[50];
	struct node{
		ll s[50],ml[50],mr[50];
		ll st[50/B][B];
		void init(){
			s[0]=-inf;
			for(int j=up+1;j<(up/B+1)*B;j++)s[j]=-inf;
			for(int i=0;i<=up/B;i++){
				int l=i*B,r=(i+1)*B-1;
				ml[l]=s[l];mr[r]=s[r];
				for(int j=l+1;j<=r;j++)
					ml[j]=max(ml[j-1],s[j]);
				for(int j=r-1;j>=l;j--)
					mr[j]=max(mr[j+1],s[j]);
				st[i][0]=ml[r];
			}
			for(int l=1;l<B;l++){
				for(int i=0;i+(1<<l)-1<=up/B;i++)
					st[i][l]=max(st[i][l-1],st[i+(1<<(l-1))][l-1]);
			}
		}
		ll Ask(int l,int r){
			if(l>r)return -inf;
			int lg=Lg[r-l+1];
			return max(st[l][lg],st[r-(1<<lg)+1][lg]);
		}
		ll ask(int l,int r){
			if(l/B==r/B){
				ll mx=-inf;
				for(int i=l;i<=r;i++)mx=max(mx,s[i]);
				return mx;
			}
			return max({mr[l],ml[r],Ask(l/B+1,r/B-1)});
		}
	}ans[N];
	ll mx[N];int ql,qr,q[N];
	void sol(){
		for(int i=2;i<=n;i++)Lg[i]=Lg[i>>1]+1;
		for(int len=1;len<=up;len++){
			for(int i=1;i<len;i++)mx[i]=-inf;
			for(int i=len;i<=n;i++)mx[i]=s[i]-s[i-len];
			ql=1,qr=0;
			for(int i=n;i>=1;i--){
				while(ql<=qr&&mx[q[qr]]<=mx[i])qr--;
				q[++qr]=i;while(ql<=qr&&q[ql]>=i+len)ql++;
				ans[i].s[len]=mx[q[ql]];
			}
		}
		for(int i=1;i<=n;i++)ans[i].init();
		for(int t=1;t<=Q;t++){
			int l=L[t],r=R[t];
			ull an=0;
			for(int i=1;i<=n;i++){
				ll mx=ans[i].ask(l,r);
				// cout<<i<<" "<<mx<<endl;
				an^=(ull)(i)*(ull)(mx);
			}
			printf("%llu\n",an);
			// exit(0);
		}
	}
}
// #undef int
int main(){
// #define int long long 
	// freopen("1.in","r",stdin);
	// freopen("1.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&Q);
	int fl1=1,fl2=0;
	for(int i=1;i<=Q;i++){
		scanf("%d%d",&L[i],&R[i]);
		if(L[i]!=R[i])fl1=0;
		fl2=max(fl2,R[i]);
	}
	if(n<=3000){solve1::sol();return 0;}
	if(fl1){solve2::sol();return 0;}
	if(fl2<=32){solve3::sol();return 0;}
	solve2::sol();
	return 0;
}
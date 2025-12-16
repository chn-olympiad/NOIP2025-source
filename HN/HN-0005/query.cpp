#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int MAXN=5e4+5,inf=1e18;
bool Mbe;
int n,q;
int a[MAXN],sum[MAXN],ql[MAXN],qr[MAXN];
int ans[MAXN][1025];

bool flag1=1,flag2=1;
namespace sub1{
	int st[MAXN][20],lg[MAXN];
	int query(int l,int r,int o){
		int b=lg[r-l+1];
		if(o==1)
			return max(st[l][b],st[r-(1<<b)+1][b]);
		return min(st[l][b],st[r-(1<<b)+1][b]);
	}
	void build(int len,int o){
		for(int i=2;i<=len;i++) lg[i]=lg[i>>1]+1;
		for(int j=1;(1<<j)<=len;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				if(o==1)
					st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
				else
					st[i][j]=min(st[i][j-1],st[i+(1<<j-1)][j-1]);
			}
		}
	}

	int pre[1025];
	int mx[205][205];
	void dfs(int l,int r){
		vector<int> qry;
		for(int i=1;i<=q;i++)
			if(ql[i]<=r-l+1) qry.push_back(i);
		if(qry.empty()) return ;

		if(r-l+1<=200){
			for(int i=l;i<=r;i++){
				int len=r-l+1;
				for(int j=1;j<=len;j++) mx[j][j]=-inf;

				for(int j=l;j<=i;j++)
					for(int k=i;k<=r;k++)
						mx[k-j+1][k-j+1]=max(mx[k-j+1][k-j+1],sum[k]-sum[j-1]);

				for(int j=1;j<=len;j++)
					for(int k=j+1;k<=len;k++)
						mx[j][k]=max(mx[j][k-1],mx[k][k]);

				for(int j=1;j<=q;j++)
					if(ql[j]<=len)
						ans[i][j]=max(ans[i][j],mx[ql[j]][min(len,qr[j])]);
			}
			return ;
		}
		int mid=(l+r)>>1,len;
		dfs(l,mid);
		dfs(mid+1,r);

		len=r-mid;
		for(int i=mid+1;i<=r;i++) st[i-mid][0]=sum[i];
		build(len,1);
		for(int i=1;i<=q;i++) pre[i]=-inf;
		for(int i=l;i<=mid;i++){
			for(auto j:qry){
				int L=max(1ll,ql[j]-(mid-i+1)),R=min(len,qr[j]-(mid-i+1));
				if(L<=R)
					pre[j]=max(pre[j],query(L,R,1)-sum[i-1]);
				ans[i][j]=max(ans[i][j],pre[j]);
			}
		}

		len=mid-l+1;
		for(int i=l;i<=mid;i++) st[mid-i+1][0]=sum[i-1];
		build(len,0);
		for(int i=1;i<=q;i++) pre[i]=-inf;
		for(int i=r;i>=mid+1;i--){
			for(auto j:qry){
				int L=max(1ll,ql[j]-(i-mid)),R=min(len,qr[j]-(i-mid));
				if(L<=R)
					pre[j]=max(pre[j],sum[i]-query(L,R,0));
				ans[i][j]=max(ans[i][j],pre[j]);
			}
		}
	}
};
using namespace sub1;

namespace sub2{
	int b[MAXN],Q[MAXN],head,tail;
};
using namespace sub2;

bool Med;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	for(int i=1;i<=q;i++){
		ql[i]=read();
		qr[i]=read();
		flag1&=(ql[i]==qr[i]);
		flag2&=(qr[i]-ql[i]<=32);
		for(int j=1;j<=n;j++) ans[j][i]=-inf;
	}

	if(flag1){
		for(int j=1;j<=q;j++){
			int len=ql[j];
			for(int i=1;i<=n-len+1;i++)
				b[i]=sum[i+len-1]-sum[i-1];
			head=1,tail=0;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					while(head<=tail&&b[Q[tail]]<b[i]) tail--;
				}
				while(head<=tail&&Q[head]<=i-len) head++;
				Q[++tail]=i;
				ans[i][j]=1ull*b[Q[head]];
			}
		}
	}
	else if(flag2){
		for(int i=1;i<=n;i++){
			int len=32;

			for(int j=1;j<=len;j++) mx[j][j]=-inf;
			for(int j=i;j>=i-len&&j>=1;j--)
				for(int k=i;k<=i+len&&k<=n&&k-j+1<=len;k++)
					mx[k-j+1][k-j+1]=max(mx[k-j+1][k-j+1],sum[k]-sum[j-1]);

			for(int j=1;j<=len;j++)
				for(int k=j+1;k<=len;k++)
					mx[j][k]=max(mx[j][k-1],mx[k][k]);

			for(int j=1;j<=q;j++)
				if(ql[j]<=len)
					ans[i][j]=max(ans[i][j],mx[ql[j]][min(len,qr[j])]);
		}
	}
	else{
		dfs(1,n);
	}
	
	for(int i=1;i<=q;i++){
		unsigned long long sum=0;
		for(int j=1;j<=n;j++) sum^=(1ull*j*ans[j][i]);
		cout<<sum<<endl;
	}
	return 0;
}
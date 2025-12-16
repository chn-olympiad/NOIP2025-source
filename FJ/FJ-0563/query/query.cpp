#include<bits/stdc++.h>
#define N 50004
#define ull unsigned long long
using namespace std;
long long n,q,a[N],ql[N],qr[N],st[N][100],lg[N]={-1},pre[N],nxt[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		lg[i]=lg[i/2]+1;
		cin>>a[i];
		st[i][0]=pre[i]=pre[i-1]+a[i];
	}
	for(int j=1;(1<<j)<=n;j++)
		for(int i=1;i+(1<<j)-1<=n;i++){	
			st[i][j]=max(st[i][j-1],st[i+(1<<j)-1][j-1]);
		}
	for(int i=n;i>0;i--)	nxt[i]=nxt[i+1]+a[i];
	cin>>q;
	for(int k=1;k<=q;k++){
		long long l,r;
		cin>>l>>r;
	//	ql[i]=l,qr[i]=r;
	ull sum=0,x=0;
		for(long long i=1;i<=n;i++){
			long long ans=-1e10;
			for(long long j=max(1ll,i-r+1);j<=i;j++){
				long long L=min(max(i,l+j-1),n),R=min(n,j+r-1);
		//		cout<<L<<' '<<R<<endl;
				long long f=max(st[L][lg[R-L+1]],st[R-(1<<lg[R-L+1])+1][lg[R-L+1]]);
				ans=max(ans,f+nxt[j]-nxt[i+1]-pre[i]);
			}
			x=ans*i;
			sum^=x;
		//	cout<<ans<<' ';
		}
		cout<<sum<<endl;
	}
	
	return 0;
}


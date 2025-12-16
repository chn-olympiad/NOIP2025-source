#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N=50005,Q=1100;
int a[N],lg[100];
LL sum[N],vl[N][33],tmp[N];
struct ST{
	LL maxx[20][100];
	void init(int n,LL a[]){
		for(int i=1;i<=n;i++) maxx[0][i]=a[i];
		for(int i=1;(1<<i)<=n;i++){
			for(int j=1;j+(1<<i)-1<=n;j++)
				maxx[i][j]=max(maxx[i-1][j],maxx[i-1][j+(1<<(i-1))]);
		}
	}
	LL query(int l,int r){
		int len=lg[r-l+1];
		return max(maxx[len][l],maxx[len][r-(1<<len)+1]);
	}
}st[N];
void calc(int n,int l){
	static LL b[N];
	for(int i=1;i<=n-l+1;i++)
		b[i]=sum[i+l-1]-sum[i-1];
	static int que[N];
	int qh=1,qt=0;
	unsigned LL ans=0;
	for(int i=1;i<=n;i++){
		if(i<=n-l+1){
			while(qh<=qt&&b[que[qt]]<=b[i]) qt--;
			que[++qt]=i;
		}
		while(que[qh]<i-l+1) qh++;
		tmp[i]=b[que[qh]];
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	lg[0]=-1;
	for(int i=1;i<=n&&i<=32;i++){
		lg[i]=lg[i>>1]+1;
		calc(n,i);
		for(int j=1;j<=n;j++) vl[j][i]=tmp[j];
	}
	for(int i=1;i<=n;i++) st[i].init(min(n,32),vl[i]);
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r) calc(n,l);
		else if(r<=32){
			for(int i=1;i<=n;i++)
				tmp[i]=st[i].query(l,r);
		}
		unsigned LL ans=0;
		for(int i=1;i<=n;i++) ans^=1ull*tmp[i]*i;
		cout<<ans<<'\n';
	}
	return 0;
}
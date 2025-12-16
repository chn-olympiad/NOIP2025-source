#include<bits/stdc++.h>
#define LL long long 
#define ULL unsigned long long 
using namespace std;
const int N=5e4+5,M=1024+5;
const LL inf=LLONG_MIN;
int n,a[N],m,mxR;
LL s[N],res[N],st[20][N];;
struct Que{ int l,r; } q[M];
LL RMQ(int l,int r){
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
void work(int len){
	for(int i=1;i<=n;i++){
		if(i<len) st[0][i]=inf;
		else st[0][i]=s[i]-s[i-len];
	}
	for(int t=1;t<=__lg(n);t++) for(int i=1;i+(1<<t)-1<=n;i++) st[t][i]=max(st[t-1][i],st[t-1][i+(1<<(t-1))]);
	for(int i=1;i<=n;i++) res[i]=RMQ(i,min(i+len-1,n));
}
namespace sub1{
	LL ans[55][3005];
	void Main(){
		for(int i=1;i<=m;i++) for(int j=1;j<=n;j++) ans[i][j]=inf; 
		for(int len=1;len<=mxR;len++){
			work(len);
			for(int i=1;i<=m;i++){
				if(q[i].l<=len&&len<=q[i].r){
					for(int j=1;j<=n;j++) ans[i][j]=max(ans[i][j],res[j]);
				}
			}
		}
		for(int i=1;i<=m;i++){
			ULL sum=0;
			for(int j=1;j<=n;j++) sum^=((ULL)j*ans[i][j]);
			cout<<sum<<'\n';
		}
	}
}
namespace sub2{
	void Main(){
		for(int i=1;i<=m;i++){
			work(q[i].l);
			ULL sum=0;
			for(int j=1;j<=n;j++) sum^=((ULL)j*res[j]);
			cout<<sum<<'\n';
		}
	}
}
namespace sub3{
	ULL Ans[40][40];
	LL ans[N];
	void Main(){
		for(int l=1;l<=mxR;l++){
			for(int i=1;i<=n;i++) ans[i]=inf;
			for(int r=l;r<=mxR;r++){
				work(r);
				ULL sum=0;
				for(int j=1;j<=n;j++){
					ans[j]=max(ans[j],res[j]);
					sum^=((ULL)j*ans[j]);
				}
				Ans[l][r]=sum;	
			}
		}
		for(int i=1;i<=m;i++) cout<<Ans[q[i].l][q[i].r]<<'\n';
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>m;
	bool staterA=true;
	mxR=0;
	for(int i=1;i<=m;i++){
		cin>>q[i].l>>q[i].r,mxR=max(mxR,q[i].r);
		staterA&=(q[i].l==q[i].r);
	}
	if(n<=3000&&m<=50) sub1::Main();
	else if(staterA) sub2::Main();
	else if(mxR<=32) sub3::Main();
	return 0;
}


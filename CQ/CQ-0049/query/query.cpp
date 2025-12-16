#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define lowbit(x) (x&-x)
#define mp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
char buf[1000005],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
int read(){
	int x=0,f=0;char c=gc();
	while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return f?-x:x;
}
int n,q,a[50005],sum[50005],ans[50005];
struct ques{
	int l,r;
}x[1025];
namespace Sol1{
	deque<int>Q;
	void main(){
		for(int t=1;t<=q;t++){
			for(int i=1;i<=n;i++)ans[i]=-1e15;
			for(int l=x[t].l;l<=x[t].r;l++){
				Q.clear();
				for(int i=1;i<=n;i++){
					while(!Q.empty()&&i-Q[0]+1>l)Q.pop_front();
					int v=-1e15;
					if(i+l-1<=n)v=sum[i+l-1]-sum[i-1];
					while(!Q.empty()&&v>sum[Q.back()+l-1]-sum[Q.back()-1])Q.pop_back();
					Q.push_back(i);
					ans[i]=max(ans[i],sum[Q[0]+l-1]-sum[Q[0]-1]);
				}
			}
			ull res=0;
			for(int i=1;i<=n;i++)res^=((ull)(0)+(ull)(i*ans[i]));
			cout<<res<<'\n';
		}
		exit(0);
	}
}
namespace Sol2{
	int rr[33][33][50005];
	void main(){
		for(int l=1;l<=32;l++){
			for(int i=1;i<=n;i++)rr[l][l][i]=-1e15;
			for(int i=1,j=l;j<=n;i++,j++){
				int v=sum[j]-sum[i-1];
				for(int k=i;k<=j;k++)rr[l][l][k]=max(rr[l][l][k],v);
			}
		}
		for(int i=2;i<=32;i++){
			for(int l=1,r=i;r<=32;l++,r++){
				for(int i=1;i<=n;i++){
					rr[l][r][i]=max(rr[l][r-1][i],rr[l+1][r][i]);
				}
			}
		}
		for(int t=1;t<=q;t++){
			ull res=0;
			for(int i=1;i<=n;i++)res^=((ull)(0)+(ull)(i*rr[x[t].l][x[t].r][i]));
			cout<<res<<'\n';
		}
		exit(0);
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	for(int i=1;i<=q;i++)x[i].l=read(),x[i].r=read();
	bool A=1;
	for(int i=1;i<=q;i++)A&=(x[i].l==x[i].r);
	if(A)Sol1::main();
	bool B=1;
	for(int i=1;i<=q;i++)B&=(x[i].r<=32);
	if(B)Sol2::main();
	
	Sol1::main();
	return 0;
}

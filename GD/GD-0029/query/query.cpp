#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long
using namespace std;
mt19937 rd(time(0));
const int N=2e5+5;
const ll INF=-1e18;
int n,Q,q[N],a[N],L[N],R[N];ll s[N],ans[N],f[N];
void init(){for(int i=1;i<=n;i++)ans[i]=INF;}
void ins(int len){
	int l=1,r=0;
	for(int i=1;i<=n;i++){
		while(l<=r&&i-q[l]>=len)l++;
		if(i+len-1<=n){
			f[i]=s[i+len-1]-s[i-1];
			while(l<=r&&f[q[r]]<f[i])r--;
			q[++r]=i;
		}
		if(l<=r)ans[i]=max(ans[i],f[q[l]]);
	}
}
ull get(){ull sum=0;
	for(ull i=1;i<=n;i++)sum^=(i*ans[i]);
	return sum;
}
namespace sub1{
	void main(){
		for(int i=1;i<=Q;i++){
			int x=L[i],y=R[i];init();
			for(int j=x;j<=y;j++)ins(j);
			printf("%llu\n",get());
		}
	}
}
namespace sub2{
	const int M=32;
	ull S[M+5][M+5];
	void main(){
		for(int i=1;i<=M;i++){init();
			for(int j=i;j<=M;j++)ins(j),S[i][j]=get();
		}
		for(int i=1;i<=Q;i++)printf("%llu\n",S[L[i]][R[i]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&Q);
	bool fl=1;
	for(int i=1;i<=Q;i++)scanf("%d%d",&L[i],&R[i]),fl&=L[i]==R[i];
	if((n<=3000&&Q<=50)||fl)sub1::main();
	else sub2::main();
	return 0;
}


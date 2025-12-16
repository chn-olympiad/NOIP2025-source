#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=5e3+5;
const int M=1e4+5;
const int MOD=998244353;
int in(){
	int aa=0,bb=1;
	char cc=getchar();
	while(cc<'0'||cc>'9'){
		if(cc=='-')	bb=-1;
		cc=getchar();
	}
	while(cc>='0'&&cc<='9'){
		aa=(aa<<3)+(aa<<1)+(cc^48);
		cc=getchar();
	}
	return aa*bb;
}
void out(LL aa){
	if(aa<0){
		aa=-aa;
		putchar('-');
	}
	if(aa<=9)	putchar(aa+'0');
	else{
		out(aa/10);
		putchar(aa%10+'0');
	}
	return;
}
struct S{
	int a,w,id;
}ca[N];
LL dp[M];
bool cmp(S x,S y){
	int w1=x.w,w2=y.w;
	int a1=((w1==1)?(x.a<<1):(x.a)),a2=((w2==1)?(y.a<<1):(y.a));
	if(a1!=a2)	return a1>a2;
	if(x.a!=y.a)	return x.a>y.a;
	return x.id<y.id;
}
bool cmp2(S x,S y){
	return x.id<y.id;
}
int n,m;
LL sum=0;
int nxt[N];
stack<int> st;
bool b(){
	sort(ca+1,ca+n+1,cmp);
	//for(int i=1;i<=n;i++)	printf("%d ",ca[i].id);
	//printf("\n");
	for(int i=0;i<=n;i++)	nxt[i]=0;
	for(int j=0;j<=m;j++)	dp[j]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			if(j>=ca[i].w)	dp[j]=max(dp[j],dp[j-ca[i].w]+ca[i].a);
		}
	}
	int mm=m;
	sum=0;
	
	for(int i=1;i<=n;i++){
		if(mm>=ca[i].w){
			mm-=ca[i].w;
			sum+=ca[i].a;
		}
		if(mm==0)	break;
	}
	return(sum==dp[m]);
	//printf("%lld",dp[m]);
}
void solve(){
	n=in();
	m=in();
	for(int i=1;i<=n;i++){
		ca[i].a=in();
		ca[i].id=i;
		ca[i].w=1;
	}
	LL len=(1<<n),ans=0;
	while(len--){
		if(b()){
			ans++;
			ans%=MOD;
		}
		sort(ca+1,ca+n+1,cmp2);
		
		//printf("::%lld %lld\n",dp[m],sum);
		int i=1;
		ca[1].w++;
		while(ca[i].w>=3){
			ca[i].w=1;
			ca[i+1].w++;
			i++;
		}
	}
	out(ans);
	putchar('\n');
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C=in(),T=in();
	while(T--)	solve();
	return 0;
}

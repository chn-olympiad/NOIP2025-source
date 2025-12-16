#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+5;
LL x[N],y[N];
LL q[N],sum[N];
bool F=false;
LL m,ans,B;
LL S=1e17;
int n,len;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;++i){
		scanf("%lld",&x[i]);
		scanf("%lld",&y[i]);
		sum[i]=x[i]+y[i]; 
		S=min(sum[i],S);
	}
	for(int i=1;i<=n;++i){
		if(x[i]*2>S) continue;
		q[++len]=x[i];
	}
	sort(q+1,q+1+len);
	for(int i=1;i<=len;++i){
	//	cout<<q[i];
		if(m<q[i]) break;
		++ans,F=true;
		m-=q[i],B=q[i];
	}
//	printf("%lld ",ans);
	ans+=(m/S)*2,m-=(m/S)*S;
//	printf("%lld ",ans);
	if(F && B+m>=S) ++ans;
	printf("%lld",ans);
//	printf("\n%lld %lld",B,m);
	return 0;
} 

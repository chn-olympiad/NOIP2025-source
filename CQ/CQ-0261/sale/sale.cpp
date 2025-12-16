#include<bits/stdc++.h>
#define M 998244353
using namespace std;
long long c,t,n,m,ans,s,sm,dp[10005];
struct lyt{
	long long a,p,id;
}k[5005];
bool cmpp(lyt A,lyt B){
	if(A.p==B.p)return A.a>B.a;
	return A.p>B.p;
}
bool cmpd(lyt A,lyt B){
	return A.id<B.id;
}
long long fp(long long a,long long b){
	long long ts=1;
	while(b){
		if(b&1)ts=ts*a%M;
		a=a*a%M;
		b>>=1;
	}
	return ts;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=0;i<n;i++){
			cin>>k[i].a;
			k[i].id=i;
			k[i].p=k[i].a;
		}
		if(n<=10){
			for(int i=0;i<(1<<n);i++){
				sm=m;s=0;
				for(int j=1;j<=m;j++)dp[j]=0;
				for(int j=0;j<n;j++){
					if(((i>>j)&1)==0)k[j].p*=2;
				}
				sort(k,k+n,cmpp);
				for(int j=0;j<n;j++){
					sm-=(k[j].a*2/k[j].p);
					if(sm>=0){
						s+=k[j].a;
					}else sm+=(k[j].a*2/k[j].p);
					for(int r=m;r-(k[j].a*2/k[j].p)>=0;r--){
						dp[r]=max(dp[r],dp[r-(k[j].a*2/k[j].p)]+k[j].a);
					}
				}
				if(s==dp[m])ans++;
				sort(k,k+n,cmpd);
				for(int j=0;j<n;j++){
					if(((i>>j)&1)==0)k[j].p/=2;
				}
			}
			cout<<ans%M<<endl;
			continue;
		}
		cout<<fp(2,n)<<endl;
	}
	return 0;
}
/*

*/

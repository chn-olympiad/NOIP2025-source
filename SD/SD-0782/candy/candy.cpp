//a[i]>b[i]/2 
#include<bits/stdc++.h>
using namespace std;
int N;
long long M;
long long a[100010];
long long sum[100010];
long long b[100010];
void solve(){
	sort(a+1,a+N+1);
	sort(b+1,b+N+1);
	long long ans=0;
	for(int i=0;i<=N;i++){
		sum[i]=a[i]+sum[i-1];
		if(M>=sum[i]){
			ans=max(ans,i+((M-sum[i])/b[1])*2);
		}
	}
	printf("%lld",ans);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&N,&M);
	for(int i=1;i<=N;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]+=a[i];
	} 
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

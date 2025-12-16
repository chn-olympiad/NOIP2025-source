#include<bits/stdc++.h>
using namespace std;
long long n,m,sum[200001];
pair<long long,long long>c[200001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&c[i].first,&c[i].second),sum[i]=c[i].first+c[i].second;
	sort(c+1,c+1+n);
	sort(sum+1,sum+1+n);
	long long summ=0,ans=((m)/sum[1])*2;
	for(long long i=1;i<=n;i++){
		summ+=c[i].first;
		if(m>=summ){
			ans=max(ans,((m-summ)/sum[1])*2+i);
		}
		else{
			break;
		}
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

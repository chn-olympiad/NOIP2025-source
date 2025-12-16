#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,minn,ans;
pair<long long,long long> pa[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
//	cout<<"M="<<m<<endl;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&pa[i].first,&pa[i].second);
		if(!minn||pa[i].first+pa[i].second<pa[minn].first+pa[minn].second)minn=i;
	}
	minn=pa[minn].first+pa[minn].second;
	sort(pa+1,pa+n+1);
	ans=(m/minn)*2;
	for(int i=1;i<=n;++i){
		pa[i].first=pa[i].first+pa[i-1].first;
		if(pa[i].first>m)break;
//		cout<<"PA"<<pa[i].first<<endl;
		ans=max(ans,i+((m-pa[i].first)/minn)*2);
	}
	printf("%lld",ans);
	return 0;
}


#include<iostream>
#include<algorithm>
#define LL long long
using namespace std;
const int _MAX_=1e5+5;
int n, SingleFlag;
struct Candy{
	LL a, b;
}candy[_MAX_];
bool cmp(Candy a, Candy b){
	return a.a<b.a;
}
LL m, Single[_MAX_], Double[_MAX_], DoubleMin=1e18, a, b, ans;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i=1; i<=n; i++){
		scanf("%lld%lld", &candy[i].a, &candy[i].b);
		DoubleMin=min(DoubleMin, candy[i].a+candy[i].b);
	}sort(candy+1, candy+1+n, cmp);
	int i=0;
	for(i=1; i<n; i+=2){
		if(candy[i].a+candy[i+1].a<DoubleMin){
			m-=candy[i].a+candy[i+1].a;ans+=2;
		}else{
			break;
		}
	}ans+=(m/DoubleMin)*2LL;
	m%=DoubleMin;
	if(m+candy[i-1].a>DoubleMin){
		ans++;i--;m=m+candy[i-1].a-DoubleMin;
	}
	for(int j=1; j<i; j++){
		Single[SingleFlag++]=candy[i].b;
	}for(;i<=n; i++){
		Single[SingleFlag++]=candy[i].a;
	}sort(Single, Single+SingleFlag);
	for(int j=0; j<SingleFlag && m>=Single[j]; j++){
		m-=Single[j];ans++;
	}
	printf("%lld", ans);
	return 0;
}

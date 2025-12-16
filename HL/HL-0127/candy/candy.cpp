#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,mi=10e9;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		mi=min(a[i]+b[i],mi);
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	if(m<mi){
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
			if(sum>m){
				printf("%d",i-1);
				return 0;
			}
		}
	}
	long long mm=m,sum=0;
	int cnt1=mm/mi*2,cnt2=0,f=0;
	mm-=mm/mi*mi;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		if(sum>mm&&!f){
			cnt1+=i-1;
			f=1;
		}
		if(sum>m){
			cnt2=i-1;
			break;
		}
	}
	if(sum<m){
		cnt2=n;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			if(sum>m){
				cnt2+=i-1;
				break;
			}
		}
	}
	printf("%d",max(cnt1,cnt2));
	return 0;
}
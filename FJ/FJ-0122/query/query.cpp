#include<iostream>
const int N=50010;
int n,q,l,r,a[N];
unsigned long long x,ans[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cin>>n;
	for(int i=1;i<=n;i++){
		std::cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	std::cin>>q;
	while(q--){
		std::cin>>l>>r;
		x=0;
		for(int i=1;i<=n;i++){
			ans[i]=-5000000010;
			for(int j=1;j<=i;j++){
				for(int k=std::max(j+l-1,i);k<=std::min(j+r-1,n);k++){
					ans[i]=std::max(ans[i],sum[k]-sum[j-1]);
				}
			}
			x^=i*ans[i];
		}
		std::cout<<x<<"\n";
	}
	return 0;
}

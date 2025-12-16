#include <iostream>
#include <vector>
#include <algorithm>
const int inf=1e9+5;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	int n;
	std::cin>>n;
	std::vector<int> a(n+1);
	for(int i=1;i<=n;i++){
		std::cin>>a[i];
	}
	int q;
	std::cin>>q;
	while(q--){
		std::vector<int> max(n+1,-inf);
		int l,r;
		std::cin>>l>>r;
		unsigned long long ans=0;
		int left=0,right=0;
		for(int len=l;len<=r;len++){
			int k=0;
			left=1;
			right=len;
			for(int i=left;i<=right;i++) k+=a[i];
			for(int i=left;i<=right;i++) max[i]=std::max(max[i],k);
			while(right<=r){
				left++;
				right++;
				k-=a[left-1];
				k+=a[right];
				for(int i=left;i<=right;i++){
					max[i]=std::max(max[i],k);
				}
			}	
		}
		int k=0;
		for(int j=n;j>=n-l+1;j--){
			k+=a[j];
		}
		max[n]=std::max(max[n],k);
		for(int i=l+1;i<=r;i++){
			k+=a[n-i+1];
			max[n]=std::max(max[n],k);
		}
		//for(int i=1;i<=n;i++) std::cout<<max[i]<<" ";
		for(int i=1;i<=n;i++) ans^=1ULL*max[i]*i;
		std::cout<<ans<<'\n';
	}
	return 0;
}

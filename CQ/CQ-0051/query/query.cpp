#include<bits/stdc++.h>
using namespace std;
namespace estidi{
	const int mn=50003;
	long long a[mn],ps[mn],b[mn],ans[mn];
	map<long long,unsigned long long>ansn;
	int main(){
		int n,q,l,r;
		scanf("%d",&n);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			ps[i]=ps[i-1]+a[i];
		}
		scanf("%d",&q);
		while(q--){
			scanf("%d%d",&l,&r);
//			if(ansn.find(r*(n+1)+l)!=ansn.end()){
//				printf("%llu",ansn[r*(n+1)+l]);
//				continue;
//			}
			for(int i=1;i<=n;i++)
				ans[i]=-21474836477777777;
			for(int nl=l;nl<=r;nl++){
				for(int j=1;j+nl-1<=n;j++)
					b[j]=ps[j+nl-1]-ps[j-1];
				deque<int>q;
				for(int j=1;j<=n;j++){
					while(q.size()&&q.front()<j-nl+1)
						q.pop_front();
					if(j+nl-1<=n){
						while(q.size()&&b[q.back()]<b[j])
							q.pop_back();
						q.push_back(j);
					}
					assert(q.size());
					ans[j]=max(ans[j],b[q.front()]);
				}
			}
			unsigned long long rans=0;
//			for(int i=1;i<=n;i++)
//				cerr<<ans[i]<<" ";
//			cerr<<endl;
			for(int i=1;i<=n;i++)
				rans^=i*ans[i];
			printf("%llu\n",/*ansn[r*(n+1)+l]=*/rans);
		}
		return 0;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	estidi::main();
	return 0;
}

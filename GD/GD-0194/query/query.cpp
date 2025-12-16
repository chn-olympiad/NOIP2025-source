//Clam down
#include<deque>
#include<iostream>
#include<queue>


using u64=unsigned long long;
using i64=long long;

constexpr int maxn=5e4+9;
i64 A[maxn];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::ios::sync_with_stdio(false);//Do not open if stdio used
	
	
	int N;std::cin>>N;
	for(int i=1;i<=N;i++)
		std::cin>>A[i];
	
	for(int i=2;i<=N;i++)
		A[i]+=A[i-1];
	
	int Q;std::cin>>Q;
	while(Q--)
	{
		int L,R;std::cin>>L>>R;
		
		std::deque<int> rend;
		for(int i=L;i<=R;i++){
			while(!rend.empty()&&A[rend.front()]<=A[i])
				rend.pop_back();
			rend.push_back(i);
		}
		struct Range{
			i64 w;int r;
			bool operator<(Range rhs)const{
				return w<rhs.w;
			}
		};
		
		u64 ans=0;
		std::priority_queue<Range> covering;
		for(int i=1;i<=N;i++)
		{
			if(i+R-1<=N){
				while(!rend.empty()&&A[rend.back()]<=A[i+R-1])
					rend.pop_back();
				rend.push_back(i+R-1);
			}
			if(i+L-1<=N){
				if(rend.front()<i+L-1)
					rend.pop_front();
				
				for(auto r:rend)
					covering.push({A[r]-A[i-1],r});
			}
			
			while(!covering.empty()&&covering.top().r<i)
				covering.pop();
			
			ans^=(u64)i*(u64)covering.top().w;
		}
		
		std::cout<<ans<<'\n';
	}
	
	return 0;
}

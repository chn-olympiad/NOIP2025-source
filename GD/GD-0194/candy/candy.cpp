//Clam down
#include<algorithm>
#include<iostream>

using i64=long long;
constexpr int maxn=1e5+9;

int price[maxn][2];//odd even
int total[maxn];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::ios::sync_with_stdio(false);//Do not open if stdio used
	
	int N;i64 M;std::cin>>N>>M;
	
	for(int i=0;i<N;i++)
		std::cin>>price[i][0]>>price[i][1];
	
	for(int i=0;i<N;i++)
		total[i]=price[i][0]+price[i][1];
	
	std::sort(total,total+N);
	
	i64 ans=0;int lstuse=0;
	for(int i=0;i<N;i++){
		if(M>=price[i][0]&&price[i][0]<=(total[0]>>1)){
			ans++;
			M-=price[i][0];
			lstuse=std::max(lstuse,price[i][0]);
		}
	}
	
	ans+=std::max(M/total[0]*2,((M+lstuse)/total[0]*2)-1);
	
	std::cout<<ans;
	
	return 0;
}

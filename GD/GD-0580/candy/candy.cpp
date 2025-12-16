#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
/*bool cmp(std::pair<long long,long long>a,std::pair<long long,long long>b){
	if(a.first!=b.first) return a.first<b.first;
	return a.second<b.second;
}*/
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	long long n,m;
	long long ans=0;
	std::cin>>n>>m;
	std::vector<std::pair<long long,long long>> a(n+1);
	std::vector<bool> used(n+1,false);
	long long minpair=1LL*1e10+7;
	bool A=true;
	long long min=1LL*1e10+7;
	for(int i=1;i<=n;i++){
		std::cin>>a[i].first>>a[i].second;
		min=std::min({min,a[i].first,a[i].second});
		minpair=std::min(minpair,a[i].first+a[i].second);
		if(a[i].first!=a[i].second) A=false;
	}
	if(A){
		std::cout<<m/min;
		return 0;
	}
	std::sort(a.begin()+1,a.end());
	std::priority_queue<std::pair<long long,int>,std::vector<std::pair<long long,int>>,std::greater<std::pair<long long,int>>> q;
	for(int i=1;i<=n;i++){
		if(a[i].first>=minpair) break;
		q.push({a[i].first*2,i});//weight*2,pos 
	}
	q.push({minpair,-1});
	while(m*2>=q.top().first){
		long long num=q.top().first;
		int index=q.top().second;
		q.pop();
		if(num==minpair||index==-1){
			ans+=m/minpair*2;
			m%=minpair;
			break;
		}
		used[index]=true;
		m-=num/2;
		ans++;
	}
	for(int i=1;i<=n;i++){
		if(m<a[i].first) break;
		if(!used[i]){
			m-=a[i].first;
			ans++;
		}
	}
	std::cout<<ans;
	return 0;
}

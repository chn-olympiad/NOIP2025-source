//candy
//好像AC了？   希望不要挂分 
#include<bits/stdc++.h>
using namespace std;
struct st{
	long long cost,num;
	bool is;//0 is 1,1 is 2
	friend bool operator <(st a,st b){
		return a.cost>b.cost;
	}
};
priority_queue<st>p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long ans=0,n,a[100005][2],m;
	cin>>n>>m;
	m*=2;
	bool bu[100005]={0};//bu[i]=0 is buy 0 or 2*n i,bu[i]=1 is buy 2*n+1 i
	while(!p.empty())p.pop();
	for(long long i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		a[i][0]*=2;
		a[i][1]*=2;
		p.push(st{a[i][0],i,0});
		p.push(st{(a[i][0]+a[i][1])>>1,i,1});
	}
	while(!p.empty()){
		//cout<<p.top().cost<<" ";
		if(bu[p.top().num]==p.top().is&&p.top().is==0){
			if(m>=p.top().cost){
				m-=p.top().cost;
				ans++;
				bu[p.top().num]=1;
			}
			p.pop();
			continue;
		}
		if(bu[p.top().num]==0&&p.top().is==1){
			ans+=(2*(m/(p.top().cost*2)));
			m=m%(p.top().cost*2);
			p.pop();
			continue;
		}
		if(bu[p.top().num]==1&&p.top().is==1){
			if(a[p.top().num][1]<=m){
				m-=a[p.top().num][1];
				ans++;
				bu[p.top().num]=0;
				ans+=(2*(m/(p.top().cost*2)));
				m=m%(p.top().cost*2);
				long long Num=p.top().num;
				p.pop();
				p.push(st{a[Num][0],Num,0});
				continue;
			}
			else{
				p.pop();
				continue;
			}
		}
	}
	cout<<ans;
	
}

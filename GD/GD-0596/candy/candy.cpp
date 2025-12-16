#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=1e5+10;
int n,m;
int ans;
struct node{
	int n,k;//n个 k元/2个,n=1或2；
	bool operator <(const node &x) const{
		return x.k<k;
	}
}a[N];
priority_queue <node> q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		q.push({1,x*2});
		q.push({2,x+y});
	}
	while(!q.empty()){
		node p=q.top();
		if((m>=p.k&&p.n==2)||(m>=p.k/2&&p.n==1)){
			ans+=p.n;
			if(p.n==1){
				q.pop();
				m-=p.k/2;
			}else{
				m-=p.k;
			}
		}else{
			q.pop();
		}
	}
	cout<<ans;
	return 0;
} 

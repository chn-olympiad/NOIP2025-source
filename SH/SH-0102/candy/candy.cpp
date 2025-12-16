#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=1e5+10;
int n,m,x,y,ans,sum,i;
priority_queue<pair<int,int> >q;
priority_queue<int>qq;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++){
		cin>>x>>y;
		q.push({-2*x,1});
		q.push({-(x+y),2});
	}
	while(!q.empty()){
		int a=-q.top().first,b=q.top().second;
		q.pop();
		if(b==1){
			a/=2;
			if(sum+a<=m){
				sum+=a; ans++;
				qq.push(a);
			}
		}
		else{
			ans+=2*((m-sum)/a);
			sum+=a*((m-sum)/a);
			if(!qq.empty()&&sum-qq.top()+a<=m){
				sum=sum-qq.top()+a; qq.pop();
				ans++;
			}
		}
	}
	cout<<ans<<endl;
	return 0;
} 

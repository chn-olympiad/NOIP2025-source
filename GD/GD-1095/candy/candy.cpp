#include<bits/stdc++.h>
using namespace std;
priority_queue<int> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,a,b,ans,all=0,num=0,minn=2147483647;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		minn=min(minn,a+b);
		all++;
		num+=a;
		q.push(a);
		while(!q.empty()&&(num>m)){
			all--;
			num-=q.top();
			q.pop();
		}
	}
	ans=all+(m-num)/minn*2;
	while(!q.empty()){
		all--;
		num-=q.top();
		q.pop();
		ans=max(ans,all+(m-num)/minn*2);
	}
	cout<<ans;
	return 0;
}

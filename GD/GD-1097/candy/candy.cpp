#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m,s;
struct node{
	int a,b;
}x[100010];
int y=1000000000000,ans,maxn;
priority_queue<int>q;

signed main( ){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].a>>x[i].b;
		q.push(-x[i].a);
		y=min(y,x[i].a+x[i].b);
	}
	
	ans=m/y*2;
	s=ans;
	m=m%y;
	while(!q.empty()){
		maxn=max(ans,maxn);
		while(m<-q.top()&&s>0){
			ans-=2;s-=2;
			m+=y;
		}
		if(m>=-q.top()){
			ans++;
			m-=-q.top();
		}
		if(m<-q.top()&&s==0){
			break;
		}
		maxn=max(ans,maxn);
		q.pop();
	}
	cout<<maxn;
	return 0;
}

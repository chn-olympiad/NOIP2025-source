#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PLL;
typedef pair<int,PLL> PLLL;
int n,m;
struct node{
	int x,y;
	bool operator <(node const &other)const{
		return x+y>other.x+other.y;
	}
};
priority_queue<PLL,vector<PLL>,greater<PLL> >q1;
priority_queue<node>q2;
void s1(){
	int ans=0;
	while(m>q1.top().first){
		int x=q1.top().first;
		int y=q1.top().second;
		q1.pop();
		m-=x;
		ans++;
		q1.push({y,x});
	}
	cout<<ans;
}
int ch1(){
	priority_queue<PLL,vector<PLL>,greater<PLL> >q3=q1;
	int x=q2.top().x;
	int y=q2.top().y;
	int m1=m;
	int sum=(m1/(x+y))*2;
	m1%=(x+y);
	while(m1>=q3.top().first){
		int x=q3.top().first;
		int y=q3.top().second;
		q3.pop();
		m1-=x;
		sum++;
		q3.push({y,x});
	}
	return sum;
}
int ch2(){
	priority_queue<PLL,vector<PLL>,greater<PLL> >q3=q1;
	int m1=m,sum=0;
	int x1=q3.top().first;
	int y1=q3.top().second;
	q3.pop();
	int x2=q3.top().first;
	int y2=q3.top().second;
	q3.pop();
	int x=q2.top().x;
	int y=q2.top().y;
	if(m1<x1+x2){
		q3.push({x1,y1});
		q3.push({x2,y2});
	}
	else{
		q3.push({y1,x1});
		q3.push({y2,x2});
		m1-=x1+x2;
		sum+=2;
	}
	sum+=(m1/(x+y))*2;
	m1%=(x+y);
	while(m1>=q3.top().first){
		int x=q3.top().first;
		int y=q3.top().second;
		q3.pop();
		m1-=x;
		sum++;
		q3.push({y,x});
	}
	return sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		q1.push({x,y});
		q2.push({x,y});
	}
	int ans=0;
	if(n==1){
		s1();
	}
	while(m>0){
		if(ch1()<=ch2()){
			int x1=q1.top().first;
			int y1=q1.top().second;
			q1.pop();
			int x2=q1.top().first;
			int y2=q1.top().second;
			q1.pop();
			int x=q2.top().x;
			int y=q2.top().y;
			if(m<x1+x2){
				q1.push({x1,y1});
				q1.push({x2,y2});
				break;
			}
			q1.push({y1,x1});
			q1.push({y2,x2});
			ans+=2;
			m-=x1+x2;
		}
		else{
			int x=q2.top().x;
			int y=q2.top().y;
			if(m<x+y)break;
			ans+=(m/(x+y))*2;
			m%=(x+y);
			break;
		}
	}
	while(m>=q1.top().first){
		int x=q1.top().first;
		int y=q1.top().second;
		q1.pop();
		m-=x;
		ans++;
		q1.push({y,x});
	}
	cout<<ans;
	return 0;
}

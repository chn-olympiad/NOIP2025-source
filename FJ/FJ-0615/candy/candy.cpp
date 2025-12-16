#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e5+5;
struct node{
	double x,y;
}a[M];
priority_queue<pair<double,int> > q;
priority_queue<double> q1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	//double minn=10000,w=0,t;
	for(int i=1;i<=n;i++){
		double x,y;cin>>x>>y;
		a[i].x=x;a[i].y=y;
		q.push(make_pair(-x,-i));
		q.push(make_pair(-(x+y)/2,0));
		q1.push(-x);
	}
	int sum=0,cnt;
	while(m>0){
		if(q.top().second==0){
			double res=-q.top().first;
			
			//cout<<res<<endl;
			
			res*=2;
			sum+=m/(int)res*2;
			
			//q.pop();
			//cout<<-q.top().first<<" "<<-q.top().second<<endl;
			
			//cout<<m<<endl;
			//cout<<w<<" "<<minn<<" "<<t<<endl;
			
			m%=(int)res;
			//cout<<m<<endl;
			if(-q1.top()<=m) sum++;
			else if(res<=cnt+m)sum++;
			break;
		}
		m+=q.top().first;
		//cout<<-q.top().first<<" "<<-q.top().second<<" "<<m<<endl;
		int i=-q.top().second;
		cnt=-q.top().first;
		q.pop();q1.pop();
		q.push(make_pair(-a[i].y,-i));
		q1.push(-a[i].y);
		sum++;
	}
	cout<<sum;
	return 0;
} 

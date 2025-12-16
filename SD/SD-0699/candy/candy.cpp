#include<iostream>
#include<cstdio>
#include<queue>
#define N 100010
#define INF 11451419198100000
using namespace std;
long long n,m,x[N],y[N],ans,cnt;
priority_queue<long long,vector<long long>,greater<long long> >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minn=INF,minnn=INF;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		q.push(x[i]);
		minn=min(minn,x[i]+y[i]);
	}
	cnt=m/minn;
	ans+=m/minn*2;
	m%=minn;
	while(!q.empty()){
		long long t=q.top();
		q.pop();
		if(q.empty()){
			if(t<=m){
				m-=t;
				++ans;
			}
		}
		else{
			if(t<=m){
				m-=t;
				++ans;
			}
			else if(cnt&&q.top()+t<=minn){
				m+=minn-q.top()-t;
				q.pop();
				--cnt;
			}
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*
CCF和反悔贪心真是一对苦命鸳鸯 
*/


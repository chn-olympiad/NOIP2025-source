#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,tmp,w,c,ans1,ans2;
priority_queue<long long,vector<long long>,greater<long long> >q1,q2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		q1.push(x+y);
		q2.push(x);
	}
 tmp=q1.top();
	ans=(m/tmp)*2;
	m%=tmp;
	
 c=q2.top();
	while(m-c>=0){
		m-=c;
	    q2.pop();
	    c=q2.top();
	    ans++;
	}
 w=m;
	m+=tmp;
	 ans1=ans-2;
	c=q2.top();
	while(m-c>=0){
			m-=c;
	    q2.pop();
	    c=q2.top();
	    ans1++;
	}
	while(ans1>ans||((ans1==ans)&&m>w)){
		ans=ans1;
		ans1=ans-2;
		c=q2.top();
		m+=tmp;
	while(m-c>=0){
			m-=c;
	    q2.pop();
	    c=q2.top();
	    ans1++;
	}
	}
 ans2=max(ans1,ans);
	cout<<ans2<<'\n';
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
struct mode{
	int x,y;
	int z;
}a[100005];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);	
	int n,minn=2000000005;
	long long m,m1;
	cin>>n>>m;
	m1=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(minn>a[i].z){
			minn=a[i].z;
		}
		q.push(make_pair(a[i].x,i));
	}	
	int ans1=0,ans2=0,ans3=0,ans4=0,ans5=0;
	ans1=1LL*m/minn;
	m-=ans1*minn;
	ans1*=2;
	while(m>=q.top().first){
		int xx=q.top().first,yy=q.top().second;
		q.pop();
		m-=xx;
		ans1++;
		if(xx==a[yy].x) q.push(make_pair(a[yy].y,yy));
		else q.push(make_pair(a[yy].x,yy));
	}
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;i++){
		q.push(make_pair(a[i].x,i));
	}
	m=m1;
	int xx,yy,zz=0,ans=0;
	double v=2.0/minn;
	while(m-zz>=q.top().first){
		xx=q.top().first,yy=q.top().second;
		q.pop();
		ans++;
		zz+=xx;
		if(v>=ans*1.0/zz) break;
		if(xx==a[yy].x) q.push(make_pair(a[yy].y,yy));
		else q.push(make_pair(a[yy].x,yy));
	} 
	m-=zz;
	ans2=max(ans+(m/minn),ans-1+((m+xx)/minn));
	for(int i=1;i<=n;i++){
		q.push(make_pair(a[i].x,i));
	}
	m=m1;
	while(m>=q.top().first){
		xx=q.top().first,yy=q.top().second;
		q.pop();
		ans3++;
		m-=xx;
		int x2;
		if(xx==a[yy].x){
			q.push(make_pair(a[yy].y,yy));
			x2=a[yy].y;
			while(q.top().first==x2&&q.top().second!=yy){
				int f=q.top().first,se=q.top().second;
				q.pop();
				q.push(make_pair(f,se));
			}
		}
		else{
			x2=a[yy].x;
			q.push(make_pair(a[yy].x,yy));
			while(q.top().first==x2&&q.top().second!=yy){
				int f=q.top().first,se=q.top().second;
				q.pop();
				q.push(make_pair(f,se));
			}
		}
	}
	for(int i=1;i<=n;i++){
		q.push(make_pair(a[i].x,i));
	}
	m=m1;
	ans4=(1LL*m/minn-1)*2;
	m-=(1LL*m/minn-1)*minn;
	while(m>=q.top().first){
		xx=q.top().first,yy=q.top().second;
		q.pop();
		m-=xx;
		ans4++;
		if(xx==a[yy].x) q.push(make_pair(a[yy].y,yy));
		else q.push(make_pair(a[yy].x,yy));
	}
	for(int i=1;i<=n;i++){
		q.push(make_pair(a[i].x,i));
	}
	m=m1;
	ans5=(1LL*m/minn-2)*2;
	m-=(1LL*m/minn-2)*minn;
	while(m>=q.top().first){
		xx=q.top().first,yy=q.top().second;
		q.pop();
		m-=xx;
		ans5++;
		if(xx==a[yy].x) q.push(make_pair(a[yy].y,yy));
		else q.push(make_pair(a[yy].x,yy));
	}
	cout<<max(max(max(ans1,ans2),max(ans3,ans4)),ans5);
	return 0;
}

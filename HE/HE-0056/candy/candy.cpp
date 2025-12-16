#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+3;
long long n,m;
struct node{
	long long x,y;
}a[maxn];
long long b[maxn],cnt;
struct point{
	long long x,y,sum;
};
deque<point>q;
long long ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long temp=3e9+3;
	int id=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<temp){
			id=i,temp=a[i].x+a[i].y;
		}
	}
	long long sum=m/temp;
	if(sum)q.push_back(point{a[id].x,a[id].y,sum});
	m-=temp*sum;
	ans+=sum*2;
	if(a[id].x<=m){
		q.push_back(point{a[id].x,0,1});
		m-=a[id].x,ans++;
	}
	for(int i=1;i<=n;i++){
		if(i==id)continue;
		cnt++;
		b[cnt]=a[i].x;
	}
	sort(b+1,b+1+cnt);
	for(int i=1;i<=cnt;i++){
		if(q.empty()||b[i]<=m){
			if(b[i]<=m){
				m-=b[i];
				ans++;
				q.push_front(point{b[i],0,1});
			}
			continue;
		} 
		if(i<cnt&&q.back().x+q.back().y>b[i]+b[i+1]){
			m-=b[i]+b[i+1]-q.back().x-q.back().y;
			q.back().sum--;
			point u=q.back();
			if(!q.back().sum)q.pop_back();
			q.push_front(point{b[i],0,1});
			q.push_front(point{b[i+1],0,1});
			i++;
			continue;
		}
		if(q.back().y){
			if(b[i]<q.back().y){
				m-=b[i]-q.back().y;
				q.back().sum--;
				point u=q.back();
				if(!q.back().sum)q.pop_back();
				q.push_back(point{u.x,0,1});
				q.push_front(point{b[i],0,1});
			}
		}
		else{
			if(b[i]<q.back().x){
				m-=b[i]-q.back().x;
				q.pop_back();
				q.push_front(point{b[i],0,1});
			}
		}
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

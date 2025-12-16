#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
int n,v[1000001];
long long m,ans,bs;
struct cd{
	long long x,y;
}a[1000001];
bool cmp(cd al,cd bt){
	return (al.x+al.y<bt.x+bt.y)||(al.x+al.y==bt.x+bt.y&&al.x<bt.x);
}
priority_queue<pair<pair<long long,long long>,int>,vector<pair<pair<long long,long long>,int> >,greater<pair<pair<long long,long long>,int> > >q; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		q.push({{a[i].x,a[i].y},i});
	}
	bs=a[1].x+a[1].y; 
	while(!q.empty()){
		if(q.size()==1){
			if(m>q.top().first.first&&(m-q.top().first.first)/bs==m/bs){
				m-=q.top().first.first;
				v[q.top().second]=1;
				ans++;
			}
			q.pop();
		}else{
			long long tmp=q.top().first.first;
			int x=q.top().second;
			q.pop();
			if(m>=tmp+q.top().first.first&&tmp+q.top().first.first<bs){
				if((m-(tmp+q.top().first.first))/bs==(m-tmp)/bs){
					v[x]=1;
					v[q.top().second]=1;
					ans+=2;
					m-=(tmp+q.top().first.first);
					q.pop();
				}else{
					v[x]=1;
					ans++;
					m-=tmp;
				}
			}else{
				if(m>=tmp&&(m-tmp)/bs==m/bs){
					v[x]=1;
					m-=tmp;
					ans++;
				}
				break;
			}
		}
	}
	ans+=2*(m/bs);
	m%=bs;
	for(int i=1;i<=n;i++){
		if(v[i])q.push({{a[i].y,a[i].x},i});
		else q.push({{a[i].x,a[i].y},i});
	}
	while(!q.empty()){
		if(q.top().first.first>m)break;
		m-=q.top().first.first;
		ans++;
		q.pop();
	}
	printf("%lld",ans);
	return 0;
} 

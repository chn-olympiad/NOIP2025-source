#include<bits/stdc++.h>
using namespace std;
const int MS=1e5+5;
struct node{
	long long x,y;
}a[MS];
long long n,m;
//long long a[MS][2];
long long vis[MS][2];
long long sum=1e18,id,ans,num,cnt;
priority_queue<pair<long long,pair<long long,long long> > >pq; 
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
//		pq.push(make_pair(-a[i][0],make_pair(i,0)));
		if(sum>=a[i].x+a[i].y){
			sum=a[i].x+a[i].y;
			id=i;
		}
	}
	sort(a+1,a+n+1,cmp);
/*	for(int i=1;i<=n;i++){
		if(a[i].x<=sum/2&&i!=id){
			if(m-a[i]<0)break;
			num=i;
			m-=a[i];
			ans++;
		}
	}
*/	
	cnt=ans=(m/sum)*2;
	num=0;
	m=m%sum;
	long long j=1;
	while(j<=n){
//		cout<<m<<' '<<j<<' '<<cnt<<endl;
		while(j<=n&&m-a[j].x>=0){
			m-=a[j].x;
			j++; cnt++;
		}
		ans=max(ans,cnt);
		m+=sum; cnt-=2;
		num++;	
		if(num>(n/2))break;
	}
	printf("%lld\n",ans);
/*	while(m>0){
		long long de=pq.top().first,id=pq.top().second.first,bt=pq.top().second.second;
		pq.pop(); pq.push(make_pair(-a[id][1-bt],make_pair(id,1-bt)));
		if(vis[id][bt])break;
		vis[id][bt]=1;
		if(m+de<=0){
			m+=de;
			break;
		}else{
			m+=de;
			cnt++;
			ans++;
			sum-=de;
		}
	}
	if(m<=0){
		printf("%lld\n",ans);
		return 0;
	}
	while(!pq.empty())pq.pop();
	for(int i=1;i<=n;i++){
		pq.push(make_pair(-a[i][0],make_pair(i,0)));
	}
	ans+=cnt*(m/sum);
	m-=sum*(m/sum);
	while(m>0){
		long long de=pq.top().first,id=pq.top().second.first,bt=pq.top().second.second;
		pq.pop(); pq.push(make_pair(-a[id][1-bt],make_pair(id,1-bt)));
		if(vis[id][bt])break;
		vis[id][bt]=1;
		if(m+de<=0){
			m+=de;
			break;
		}else{
			m+=de;
			cnt++;
			ans++;
			sum-=de;
		}
	}
*/	return 0;
}
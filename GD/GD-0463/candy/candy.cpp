#include<bits/stdc++.h>

using namespace std;

#define int long long

int ji=1e18,ou=1e18;
int n,m;
int ans,sum=1e18;
int now;
int sy=1e18;
int qwqwq;
struct node{
	int x,y,id;
}a[100010];

bool cmp(node a,node b){
	return a.x<b.x;
}
int mm;

//priority_queue<int,vector<int>,greater<int> >q;

signed main(){
	//freopen("candy7.in","r",stdin);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	
	mm=m;
	
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
		if(a[i].x+a[i].y<=sum){
			sum=min(sum,a[i].x+a[i].y);
			now=i;
		}
	}
	sort(a+1,a+1+n,cmp);
	
	//for(int i=1;i<=n;i++) printf("qewkqhokewh %d %d\n",a[i].x,a[i].y); 
	
	//ans+=m/sum;
	//m-=ans*sum;
	//ans*=2;
	//printf("qwq %lld\n",sum);
	
	for(int i=2;i<=n;i++){
		if(i%2) continue;
		//if(a[i-1].id==now||a[i].id==now) continue;
		if(a[i].x+a[i-1].x<=sum&&m>=(a[i].x+a[i-1].x)){
			qwqwq=i;
			ans+=2;
			m-=(a[i].x+a[i-1].x);
			//printf("abcd %d %d %d\n",a[i].x,a[i-1].x,m);
			swap(a[i].x,a[i].y);
			swap(a[i-1].x,a[i-1].y);
			//printf("bbb %d\n",ans);
		}
	}
	
	
	
	int qwq=m/sum;
	ans+=(m/sum)*2;
	m-=qwq*sum;
	
	for(int i=1;i<=n;i++){
		if(a[i].x<=m){
			m-=a[i].x;
			ans++;
		}
	}
	
	//printf("qwqwq %lld %lld\n\n\n",ans,qwqwq);
	//////////////////////////////////////////////////////////////////////
	
	int ans1=ans;
	ans=0;
	m=mm;
	
	for(int i=1;i<=n;i++){
		if(a[i].id==now){
			if(m>a[i].x){
				m-=a[i].x;
				ans++;
				swap(a[i].x,a[i].y);
			}
		}
	}
	
	
	
	//printf("qwqzcy %d\n",ans);
	
	for(int i=2;i<=qwqwq;i++){
		if(i%2) continue;
		if(a[i].id==now) continue;
		swap(a[i].x,a[i].y);
		swap(a[i-1].x,a[i-1].y);
	}
	
	//for(int i=1;i<=n;i++) printf("qwqwsasas %d %d\n",a[i].x,a[i].y); 
	
	sort(a+1,a+1+n,cmp);
	
	for(int i=2;i<=n;i++){
		if(i%2) continue;
		//if(a[i-1].id==now||a[i].id==now) continue;
		//printf("qwq %d %d %d\n",a[i].x,a[i].y,sum);
		if(a[i].x+a[i-1].x<=sum&&m>=(a[i].x+a[i-1].x)){
			ans+=2;
			m-=(a[i].x+a[i-1].x);
			swap(a[i].x,a[i].y);
			swap(a[i-1].x,a[i-1].y);
			//printf("qwq %d %d %d\n",a[i].x,a[i].y,sum);
		}
	}
	
	qwq=m/sum;
	ans+=(m/sum)*2;
	m-=qwq*sum;
	for(int i=1;i<=n;i++){
		if(a[i].x<=m){
			m-=a[i].x;
			ans++;
		}
	}
	printf("%lld",max(ans1,ans));
	
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

1000000000
*/

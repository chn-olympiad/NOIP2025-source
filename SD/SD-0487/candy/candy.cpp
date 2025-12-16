#include<iostream>
#include<algorithm>
using namespace std;
#define N 100050
#define INF 0x3f3f3f3f3f3f3f3fll
struct node{
	long long x,y;
	long long xjb;
}a[N];
long long n,m;
long long minxjb=INF;
long long ans1=0,ans2=0;
bool cmp(node a,node b){
	if(a.x!=b.x){
		return a.x<b.x;
	}else{
		return a.xjb>b.xjb;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].xjb=a[i].x+a[i].y;
		minxjb=min(minxjb,a[i].xjb);
	}
	sort(a+1,a+1+n,cmp);
	int xb;
	for(int i=1;i<=n;i++){
		if(a[i].xjb==minxjb){
			xb=i;
			break;
		}
	}
	long long lin=m;
	for(int i=1;i<=xb-1;i++){
		if(m-a[i].x>=0){
			m-=a[i].x;
			ans1++;
		}
	}
	while(m>=minxjb){
		ans1+=2;
		m-=minxjb;
	}
	if(m>0){
		for(int i=xb;i<=n;i++){
		    if(m-a[i].x>=0){
			    ans1++;
			    m-=a[i].x;
		    }else{
			    break;
	    	}
		}
	}
	m=lin;
	while(m>=minxjb){
		ans2+=2;
		m-=minxjb;
	}
	if(m>0){
		for(int i=1;i<=n;i++){
		    if(m-a[i].x>=0){
			    ans2++;
			    m-=a[i].x;
		    }else{
			    break;
	    	}
		}
	}
	cout<<max(ans1,ans2);
	return 0;
}

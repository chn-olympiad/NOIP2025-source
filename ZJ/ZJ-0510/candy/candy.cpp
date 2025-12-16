#include <bits/stdc++.h>
#define ri register int
using namespace std;

inline long long read(){
	long long ret=0; bool f=1; char c;
	while(!isdigit(c=getchar())) if(c=='-') f=0;
	while(isdigit(c)) ret=(ret<<3)+(ret<<1)+(c^48),c=getchar();
	return f ? ret : ~ret+1;
}

struct candy{
	int x,y;
}a[100010];

int n;
long long m;

priority_queue<int,vector<int>,greater<int> > q;

bool cmp(candy xx,candy yy){return xx.x<yy.x;}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	n=read(),m=read();
	for(ri i=0;i<n;i++) a[i].x=read(),a[i].y=read();
	int sub=0;
	long long minn=LONG_LONG_MAX,ans=0;
	sort(a,a+n,cmp);
	for(ri i=0;i<n;i++){
		if(minn>(long long)a[i].x+(long long)a[i].y){
			minn=(long long)a[i].x+(long long)a[i].y;
			sub=i;
		}
//		else if(minn==a[i].x+a[i].y && a[i].x<a[sub].x) sub=i;
	}
//	printf("minn=%d %d %d\n",minn,a[sub].x,a[sub].y);
//	for(ri i=0;i<n && a[i].x<=minn;i++) printf("%d %d\n",a[i].x,a[i].y);
//	bool flag=0;
	int i;
	for(i=0;i<n && a[i].x<=minn/2;i++){
		if(m<a[i].x) break;
//		if(i==sub) flag=1;
		m-=a[i].x,ans++,q.push(a[i].y);
	}
	if(a[sub].x>a[sub].y){
		if(m+a[i-1].x-a[sub].x>a[sub].y) q.push(a[i-1].x),q.push(a[sub].y),m=m+a[i-1].x-a[sub].x;
	}
	for(;i<n;i++) q.push(a[i].x);
	
//	printf("m=%d %d %d\n",m,(m/minn)*2,m%minn);
	
	ans+=(m/minn)*2;
	m%=minn;
	
	while(!q.empty() && m>=q.top()){/*printf("m=%d q.top()=%d\n",m,q.top());*/m-=q.top();q.pop();ans++;}
	
	
	printf("%lld\n",ans);

	return 0;
}//By ZCY

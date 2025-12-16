#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
long long x[N],y[N];
struct node{
	long long x,y;
}c[N];
bool cmp1(node a,node b){
	if(a.x+a.y==b.x+b.y){
		return a.x<b.x;
	}
	return a.x+a.y<b.x+b.y;
}
priority_queue<pair<long long,long long> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long cnt=0;
	scanf("%d%lld",&n,&m);
	
	int fa=1,fb=1;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
		if(x[i]!=y[i]){
			fa=0; 
		}
		if(x[i]<y[i]){
			fb=0;
		}
		c[i].x=x[i];
		c[i].y=y[i];
		q.push(make_pair(-x[i],-y[i]));
	}
	sort(c+1,c+n+1,cmp1);
	if(fa){
		cnt+=m/c[1].x;
		cout<<cnt;
		return 0;
	}
	pair<long long,long long> t=q.top();
	while(-t.first<=min(c[1].x,c[1].y)&&m>=(-t.first)){
		q.pop();
		if(-t.first==c[1].x&&-t.second ==c[1].y){
			t=q.top();
			continue;
		}
		m+=t.first ;
		cnt++;
		swap(t.first,t.second);
		q.push(t);
		t=q.top();
	}
	cnt+=(m/(c[1].x+c[1].y))*2;
	m=m%(c[1].x+c[1].y);
	t=q.top();
	while(-t.first<c[1].x&&m>=(-t.first)){
		q.pop();
		m+=t.first ;
		cnt++;
		swap(t.first ,t.second );
		q.push(t);
		t=q.top();
	}
	if(m>=c[1].x){
		cnt++;
		m-=c[1].x;
	} 
	cout<<cnt;
	
	
	
	return 0;
}

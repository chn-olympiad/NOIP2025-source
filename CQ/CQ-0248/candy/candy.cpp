#include<bits/stdc++.h>
using namespace std;
int n,b1,b2;
long long m,an,cn,m2;
bool buy[100005];
struct node{
	int x,y,id;
}c[100005],t;
bool operator<(node a,node b){
	if(a.x+a.y!=b.x+b.y)return a.x+a.y<b.x+b.y;
	if(a.x!=b.x)return a.x<b.x;
	return a.id<b.id;
}
bool cmp(node a,node b){
	return a.x<b.x||(a.x==b.x&&a.id<b.id);
}
bool cm2(node a,node b){
	long long x=a.x,y=b.x;
	if(buy[a.id])x=a.y;
	if(buy[b.id])y=b.y;
	return x<y;
}
long long slv1(long long an){
	long long m3=m;
	if(!b2)return 0ll;
	int i=1;
	cn=m/(c[i].x+c[i].y);
	m-=cn*(c[i].x+c[i].y);
	cn=cn*2;
	if(m>=c[i].x)cn+=1,m-=c[i].x,buy[c[i].id]=1;
	sort(c+1,c+n+1,cm2);
	for(int i=1;i<=n;i++){
		long long x=c[i].x;
		if(buy[c[i].id])x=c[i].y;
		if(m>=x){
			m-=x;
			cn++;
		}
	}
	buy[c[i].id]=0;
	sort(c+1,c+n+1);
	m=m3;
	return an+cn;
}
long long slv2(long long an){
	long long m3=m;
	if(!b1)return 0ll;
	int i=1;
	if(m>=c[i].y){
		m-=c[i].y;
		an++;
	}else{
		m=m3;
		return an;
	}
	cn=m/(c[i].x+c[i].y);
	m-=cn*(c[i].x+c[i].y);
	cn=cn*2;
	if(m>=c[i].x)cn+=1,m-=c[i].x,buy[c[i].id]=1;
	sort(c+1,c+n+1,cm2);
	for(int i=1;i<=n;i++){
		long long x=c[i].x;
		if(buy[c[i].id])x=c[i].y;
		if(m>=x){
			m-=x;
			cn++;
		}
	}
	buy[c[i].id]=0;
	sort(c+1,c+n+1);
	m=m3;
	return an+cn;
}
long long slv3(){
	int i=1;
	an=m2/(c[i].x+c[i].y);
	m2-=an*(c[i].x+c[i].y);
	an=an*2;
	if(m2>=c[i].x)an+=1;
	return an;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	m2=m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&c[i].x,&c[i].y);
		c[i].id=i;
	}
	if(n==1){
		int i=1;
		an=m/(c[i].x+c[i].y);
		m-=an*(c[i].x+c[i].y);
		an=an*2;
		if(m>=c[i].x)an+=1;
		printf("%lld",an);
		return 0;
	}
	sort(c+1,c+n+1);
	t=c[1];
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(c[i].x*2<t.x+t.y){
			if(m>=c[i].x){
				an+=1;
				m-=c[i].x;
				buy[c[i].id]=1;
			}else break;
		}
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if(c[i].x!=c[1].x||c[i].y!=c[1].y)break;
		if(buy[c[i].id])b1++;
		else b2++;
	}
	long long x=max(slv1(an),slv2(an));
	printf("%lld",max(x,slv3()));
	return 0;
}

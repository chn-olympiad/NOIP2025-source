#include<bits/stdc++.h>
using namespace std;
long long in(){
	long long ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
long long n,m;
struct F{
	long long x,y;
}c[100010],c2[100010];
bool cmp(F a,F b){
	if(a.x+a.y==b.x+b.y) return a.x<b.x;
	return a.x+a.y<b.x+b.y;
}
bool cmx(F a,F b){
	return a.x<b.x;
}
long long xans(long long x){
	long long ans=0;
	long long m2=m-x*(c[1].x+c[1].y);
	for(long long i=1;i<=n;i++){
		if(m2>=c2[i].x){
			ans++;
			m2-=c2[i].x;
		}
	}
	return ans+x*2;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in();m=in();
	for(long long i=1;i<=n;i++){
		c[i].x=in();c[i].y=in();
		c2[i]=c[i];
	}
	sort(c+1,c+1+n,cmp);
	sort(c2+1,c2+1+n,cmx);
	long long l=0,r=m/(c[1].x+c[1].y),mid,m1,m2;
	long long ans=0;
	while(l<=r){
		mid=(l+r)/2;
		m1=max(l,mid-1);
		m2=min(r,mid+1);
		ans=max(ans,max(xans(m1),xans(m2)));
		if(xans(m1)>xans(m2)) r=m2-1;
		else l=m1+1;
	}
	cout<<ans;
	return 0;
} 

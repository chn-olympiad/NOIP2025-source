#include<bits/stdc++.h>
using namespace std;
int n,cnt;
int q[100005];
struct stu{
	int x,y,v;
}a[100005]; 
int t[100005]; 
long long m,ans,sum;
bool cmp(stu a,stu b){
	if(a.v==b.v){
		return a.x<b.x;
	}
	return a.v<b.v;
}
bool cmt(stu a,stu b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d %d",&a[i].x,&a[i].y);
		a[i].v=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp); 
	int p=a[1].v;
	sort(a+1,a+1+n,cmt);
	for(int i=1;i<=n;i++){
		t[i]=a[i].x;
		if(m>=a[i].x&&a[i].x*2<=p){
			ans++;
			m-=a[i].x;
			t[i]=a[i].y;
		}
	}
	sort(a+1,a+1+n,cmp);
	ans=ans+m/a[1].v*2ll;
	m%=a[1].v;
	sort(a+1,a+1+n,cmt);
	for(int i=1;i<=n;i++){
		if(a[i].x*2<=p){
			if(m+a[i].x>=p){
				ans++;
				t[i]=a[i].x;
				m=m+a[i].x-p;
			}
		}
	}
	sort(t+1,t+1+n);
	for(int i=1;i<=n;i++){
		if(m>=t[i]){
			ans++;
			m-=t[i];
		}
	}
	printf("%lld",ans);
	return 0;
}

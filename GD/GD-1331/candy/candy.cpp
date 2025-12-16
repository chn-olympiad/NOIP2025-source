#include<bits/stdc++.h>
using namespace std;
long long n,m,k,min1=LLONG_MAX,ans,cnt;
bool f=0;
struct tni{
	long long x,y,id;
}a[100005];
bool cmp(tni x,tni y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
		if(min1>a[i].x+a[i].y){
			min1=a[i].x+a[i].y;
			k=i;
		}
		else if(min1==a[i].x+a[i].y){
			if(a[i].x<a[k].x){
				k=i;
			}
		}
	}
	ans+=2*(m/(a[k].x+a[k].y));
	if(m%(a[k].x+a[k].y)>=a[k].x){
		ans++;
		f=1;
	}
	cnt=ans;
	long long t=m%(a[k].x+a[k].y)%a[k].x;
	stable_sort(a+1,a+n+1,cmp);
	for(long long i=1;i<=n;i++){
		if(a[i].id==k){
			k=i;
			break;
		}
		if(a[i].x<=t){
			t-=a[i].x;
			ans++;
		}
	}
	t=m%(a[k].x+a[k].y)%a[k].x;
	long long h=0;
	for(long long i=1,j=1;i<=cnt;i++){
		if(f==1){
			t+=a[k].x;
			f=0;
		}
		else{
			t+=a[k].y;
			f=1;
		}
		for(;j<=n;j++){
			if(t>=a[j].x){
				t-=a[j].x;
				h++;
			}
			else break;
		}
		if(cnt-i+h>=ans) ans=cnt-i+h;
		if(j==n+1) break;
	}
	cout<<ans;
	return 0;
}

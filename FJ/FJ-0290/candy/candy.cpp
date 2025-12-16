#include <cstdio>
#include <algorithm>
using namespace std;
struct candy{
	int x,y,z;
}a[100005];
int b[100005],c[100005];
bool cmp(candy a,candy b){
	if(a.z==b.z){
		return a.x<b.x;
	}
	return a.z<b.z;
}
bool cmp2(candy a,candy b){
	if(a.x==b.x){
		return a.z<b.z;
	}
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	int u=a[1].z;
	sort(a+1,a+n+1,cmp2);
	int cnt=0;
	for(int i=1;i<=n;i+=2){
		if(i==n&&(n&1)) break;
		b[++cnt]=a[i].x+a[i+1].x;
	}
	int l=1,r=cnt;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b[mid]>=u){
			r=mid-1;
		}else if(b[mid]<u){
			l=mid+1;
		}
	}//printf("%d\n",r);
	long long ans=r*2;
	for(int i=1;i<=r;i++){
		m-=b[i];
	}
	int op=0;
	for(int i=r*2+1;i<=n;i++){
		c[++op]=a[i].x;
	}
	for(int i=1;i<=r*2;i++){
		c[++op]=a[i].y;
	}
	sort(c+1,c+n+1);
	cnt=0;
	for(int i=1;i<=n;i+=2){
		if(i==n&&(n&1)) break;
		b[++cnt]=c[i]+c[i+1];
	}	
	l=1,r=cnt;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b[mid]>=u){
			r=mid-1;
		}else if(b[mid]<u){
			l=mid+1;
		}
	}//printf("%d\n",r);
	ans+=r*2;
	for(int i=1;i<=r;i++){
		m-=b[i];
	}
	ans+=m/u*2;
	m-=m/u*u;	
	for(int i=r*2+1;i<=n;i++){
		if(c[i]>m) break;
		m-=c[i];
		ans++;
	}
	printf("%lld",ans);
	return 0;
}

#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+10;
struct info{
	int x,y;
}a[N],b[N];
bool cmp(info x,info y){
	return (x.x+x.y)<(y.x+y.y);
}
bool cmp1(info x,info y){
	return x.x<y.x;
}
LL n,m,f[N],maxx,s[N];
int check(int t){
	LL l=1,r=n;
	while(l<r){
		LL mid=(l+r)/2;
		if(s[mid]>t)r=mid-1;
		else if(s[mid]==t)return mid+1;
		else l=mid+1;
//		cout<<l<<' '<<r<<'\n';
	}
	return l;
} 
LL check1(LL a,LL b){
	if(b<=0)return 0;
	LL res=b/a;
	if(b%a==0)return res;
	return res+1;
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
//	if(m<=1e4){
//		for(int i=1;i<=n;i++){
//			for(int j=a[i].x+a[i].y;j<=m;j++){
//				f[j]=max(f[j],f[j-a[i].x-a[i].y]+2);
//			}
//		}
//		for(int i=1;i<=n;i++){
//			for(int j=m;j>=a[i].x;j--){
//				f[j]=max(f[j],f[j-a[i].x]+1);
//			}
//		}
//		cout<<f[m];
//		return 0;
//	}
	
	for(int i=1;i<=n;i++)b[i].x=a[i].x,b[i].y=a[i].y;
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp1);
	for(int i=1;i<=n;i++)s[i]=s[i-1]+b[i].x;
//	for(int i=1;i<=n;i++)cout<<i<<' '<<s[i]<<'\n';
	for(LL i=0;i<=n;i++){//use the previous i x
		LL xx=a[1].x,yy=a[1].y,t=m,ans=0;
		LL pos=check1(xx+yy,s[i]-t%(xx+yy));//the min pos:pos*(xx+yy)+m%(xx+yy)>=s[i] 
		ans+=t/(xx+yy)*2-pos*2;
		t%=xx+yy;
		t+=(xx+yy)*pos;
//		if(t>=s[n]+xx+yy)break;
	//	cout<<t<<'\n';
		pos=check(t);
		ans+=pos-1;
//		cout<<i<<' '<<t<<' '<<ans<<'\n';
	//	cout<<pos-1<<' '<<s[pos-1]<<' '<<t<<'\n';
		maxx=max(ans,maxx);
	}
	cout<<maxx;
	return 0;
} 

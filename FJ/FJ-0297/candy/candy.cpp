#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans,anss,ik[N],ikun,op[2*N];
struct sb{
	long long x,y;
}a[N];
bool cmp(sb xx,sb yy){
	if(xx.x==yy.x) return xx.y<yy.y;
	else return xx.x<yy.x;
}
int solve(int xp){
	int l=0,r=n,mid,fg=0;
	while(l<=r){
		mid=(l+r)/2;
		if(ik[mid]<=xp){
			fg=mid,l=mid+1;
		}
		else r=mid-1;
	}
	return fg;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		op[i]=a[i].x,op[i+n]=a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	sort(op+1,op+1+2*n);
	for(int i=1;i<=2*n;i++) ik[i]=ik[i-1]+op[i]; 
	for(int i=1;i<=n;i++){
		anss=0;
		ikun=m/(a[i].x+a[i].y);
		long long hm=m-ikun*(a[i].x+a[i].y);
		anss+=2*ikun;
		int yu;
		for(int j=1;j<=10;j++){
			yu=solve(hm);
			anss+=yu;
			hm-=ik[yu];
			yu=0;
		}
		ans=max(ans,anss);
	}
	cout<<ans;
	return 0;
}

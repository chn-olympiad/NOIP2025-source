#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],sum,ans,lop,minn;
struct op{
	long long x,id;
}lp[100005];
bool cmp(op x,op y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],lp[i].x=a[i],lp[i].id=i;
	sort(lp+1,lp+n+1,cmp);
	minn=1;
	for(int i=1;i<=n;i++)if(a[minn]+b[minn]>a[i]+b[i])minn=i;
	ans=m/(a[minn]+b[minn])*2;
	for(int i=1;i<=n;i++){
		sum+=lp[i].x;
		if(lp[i].id==minn)lop=1;
		if(lop)ans=max(ans,i+(m-sum)/(a[minn]+b[minn])*2+((m-sum)%(a[minn]+b[minn])>=b[minn]));
		else ans=max(ans,i+(m-sum)/(a[minn]+b[minn])*2+((m-sum)%(a[minn]+b[minn])>=a[minn]));
	}
	cout<<ans;
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define FOR_R(i,a,b)	for(int i=a;i<=b;i++)
const int N=100010;
long long n,m,ans,sum[N];
struct P{
	long long x,y,sm,vis;
}a[N];
bool cmp(P u,P v) {return u.sm<v.sm;}
bool cmp2(P u,P v) {return u.x<v.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>n>>m;
	FOR_R(i,1,n){
		cin>>a[i].x>>a[i].y;
		a[i].sm=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	a[1].vis=1;
	long long last=a[1].sm,s=0,cnt=0,lastx=a[1].x;
	sort(a+1,a+n+1,cmp2);
	FOR_R(i,1,n)	sum[i]=sum[i-1]+a[i].x;
	FOR_R(i,1,n)	{
		if(a[i].vis)	continue;
		if(s+a[i].x<=m) {
			s+=a[i].x;
			cnt++;
			long long tp=(m-s)/last;
			ans=max(ans,tp*2+cnt+(m-s-tp*last)/lastx);
		}
		else	break;
	}
	cnt=(m/last)*2;
	m%=last;
	long long xx=upper_bound(sum+1,sum+n+1,m)-sum-1;
	ans=max(ans,cnt+xx);
	cout<<ans;
	return 0; 
} 

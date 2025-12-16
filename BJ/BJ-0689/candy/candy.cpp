#include<bits/stdc++.h>
#define int long long
using namespace std;
struct cand{
	int ji,ou,id;
}a[100086];
cand b[100086];
int n,m;
bool cmp1(cand x,cand y){
	return x.ji+x.ou<y.ji+y.ou;
}
bool cmp2(cand x,cand y){
	return x.ji<y.ji;
}
bool check(int x)
{
	int nowans=(a[1].ji+a[1].ou)*(x/2);
	if(x&1) nowans+=a[1].ji;
	int ppans=0,zzans=0,ppnow=0,zznow=0,cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(b[i].id==a[1].id) continue;
		cnt++;
		if((x-cnt+1)&1) ppnow+=a[1].ji;
		else ppnow+=a[1].ou;
		ppans+=b[i].ji;
		if(nowans-ppnow+ppans<nowans-zznow+zzans) zzans=ppans,zznow=ppnow;
	}
	nowans=nowans-zznow+zzans;
	//cout<<x<<' '<<nowans<<'\n';
	if(nowans<=m) return 1;
	else return 0;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].ji>>a[i].ou;
	for(int i=1;i<=n;i++) a[i].id=b[i].id=i,b[i].ji=a[i].ji,b[i].ou=a[i].ou;
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	int l=0,r=m,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(check(mid)) ans=mid,l=mid+1;
		else r=mid-1;
	}
	cout<<ans;
	return 0;
}

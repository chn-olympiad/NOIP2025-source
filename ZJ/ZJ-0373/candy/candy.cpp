#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x,y,mintot,min1,ans,tot,pans,r,l;
struct node{
	ll x,y;
	bool operator<(const node &b)const{
		return x<b.x;
	}
};
vector<node>a;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	mintot=INT_MAX;
	for(int i=0;i<n;i++)
	{
		scanf("%lld%lld",&x,&y);
		a.push_back({x,y});
		if(mintot>x+y) mintot=x+y,min1=max(x,y);
	}
	sort(a.begin(),a.end());
	int j=0;
	ans=2*m/mintot;pans=ans;r=ans;l=0;
	tot=m-ans*mintot/2;
	while(j<a.size())
	{
		if(a[j].x>min1) break;
		tot-=a[j].x,pans+=1;
		if(tot<0) tot+=mintot,l+=1,pans-=2;
		if(l>r) break;
		ans=max(ans,pans);
		j+=1;
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
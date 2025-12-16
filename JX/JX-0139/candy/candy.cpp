#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
struct Node{
	int x,y;
}a[100005];
int n,m,p,ans;
bool f;
inline bool cmp(const Node xx,const Node yy){return xx.x<yy.x;}
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m,p=1e18;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,p=min(p,a[i].x+a[i].y);
	sort(a+1,a+n+1,cmp);
	int k=1;
	for(;k<=n;k++)
	{
		int j=k,cnt=0,s=0;
		while(s+a[j].x<=p&&j<=n)s+=a[j].x,cnt++,j++;
		if(cnt<2||s>m)break;
		m-=s,ans+=cnt,k=j-1;
	}
	ans+=m/p*2ll,m%=p;
	while(m>=a[k].x&&k<=n)ans++,m-=a[k].x,k++;
	cout<<ans;
	return 0;
}

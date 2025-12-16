#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,l[N],r[N],bj[N],a[N],nm,mn=1e18,ans,lst;
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){cin>>l[i]>>r[i],bj[i]=1;if(l[i]>r[i]) swap(l[i],r[i]),bj[i]=0;}
	for(int i=1;i<=n;i++) mn=min(mn,l[i]+r[i]);
	for(int i=1;i<=n;i++) if(bj[i]&&l[i]*2<mn) a[++nm]=l[i],bj[i]=0;
	sort(a+1,a+nm+1);
	for(int i=1;i<=nm;i++) if(m>=a[i]) m-=a[i],ans++,lst=a[i];
	int x=(m/mn)*2;ans+=x,m-=(x/2)*mn,mn-=lst;
	for(int i=1;i<=n;i++) mn=min(mn,r[i]);
	for(int i=1;i<=n;i++) if(bj[i]) mn=min(mn,l[i]);
	if(m>=mn) ans++;
	cout<<ans;
	return 0;
}

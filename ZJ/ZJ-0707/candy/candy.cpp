#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n,a[N],b[N];
ll m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);ll mn=1e18;
	for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]),mn=min(mn,(ll)a[i]+b[i]);
	sort(a+1,a+n+1);ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=a[i];if(m<0)break;
		ans=max(ans,i+m/mn*2);
	}printf("%lld\n",ans);
}
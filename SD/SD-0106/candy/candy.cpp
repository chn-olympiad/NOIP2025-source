#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mxn=1e5+26;
int n,x[mxn],y,z[mxn];
ll m,res,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y);
		z[i]=x[i]+y;
	}
	sort(x+1,x+n+1);
	sort(z+1,z+n+1);
	ans=m/z[1]*2;
	for(int i=1;i<=n;i++)
		if(x[i]<=z[1]&&x[i]<=m){
			res++;
			m-=x[i];
			ans=max(ans,res+m/z[1]*2);
		}
		else
			break;
	printf("%lld",ans);
	return 0;
}

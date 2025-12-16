#include <bits/stdc++.h>
#define LL long long
using namespace std;
struct dd{
	LL x,y;
}a[100005];
LL n,m,z[100005],zx=2e18,zz,b[100005],ans;
bool cmp(dd no,dd yes){
	if (no.x==yes.x) return no.y<yes.y;
	return no.x<yes.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	for (int i=1;i<=n;i++){
		z[i]=a[i].x+a[i].y;
		b[i]=b[i-1]+a[i].x;
//		cout<<a[i].x<<" "<<a[i].y<<endl;
		if (z[i]<zx){
			zx=z[i];
			zz=i;
			continue;
		}
		if (z[i]==zx){
			if (a[i].y>a[zz].y){
				zx=z[i];
				zz=i;
			}
		}
	}
	for (int i=0;i<=n;i++){
		if (b[i]<=m)
		ans=max(ans,i+(LL)((m-b[i])/zx)*2);
	}
	cout<<ans;
	return 0;
}//100pts
/*
5 10
2 2
1 10
1 10
1 10
1 10
*/

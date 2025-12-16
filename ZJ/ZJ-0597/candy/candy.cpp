#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,i,mi,t,w,x,y,ans,b[100010],k;
struct no{int x,y,z;}a[300010];
bool cmp(no a,no b){
	if(a.x!=b.x)return a.x<b.x;
	return a.z<b.z;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;mi=2e9+10;
	for(i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].z=a[i].x+a[i].y;
	sort(a+1,a+n+1,cmp);
	for(i=1;i<=n;i++)
		if(a[i].z<mi)mi=a[i].z,t=i;
	w=t;
	for(i=1;i<=n;i++){
		x+=a[i].x;y++;
		if(x<=a[t].z&&x+a[i].x>a[t].z&&y>=2&&m>=x)ans+=y,m-=x,x=0,y=0,w=i+1;
	}
	if(x<=a[t].z&&y>=2&&m>=x)ans+=y,m-=x,x=0,y=0,w=n+1;
	if(m>0)ans+=m/a[t].z*2,m%=a[t].z;
	for(i=1;i<w;i++)b[++k]=a[i].y;
	for(i=w;i<=n;i++)b[++k]=a[i].x;
	sort(b+1,b+k+1);
	for(i=1;i<=k;i++)
		if(m>=b[i])m-=b[i],ans++;
		else break;
	cout<<ans;
	return 0;
}

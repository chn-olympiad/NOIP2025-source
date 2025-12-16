#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
const int si=1e5+10;
int n,last[si];
struct node{int x,y;ll s;}a[si];
ll m,mas=2e9+1,ans=0;
bool cmp(node q1,node q2){
	return q1.x<q2.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].s=a[i].x+a[i].y;
		mas=min(mas,a[i].s);
		last[i]=a[i].x;
	}
		
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x*2>mas||m<a[i].x)
			break;
		m-=a[i].x,++ans;
		last[i]=a[i].y;
	}
	
//	cout<<ans<<' ';
	ll num=m/mas;
	m-=num*mas,ans+=num*2;
	
	sort(last+1,last+n+1);
	if(m>last[1])m-=last[1],ans++;
	printf("%lld",ans);
	return 0;
}/*
3 15
1 7
2 3
3 1
*/

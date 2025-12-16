#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,b[100010],ans,xx,yy,idx,flag,cnt;
struct node{
	int x,y,id;
}a[100010];
int cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
int cmp1(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>> n>> m;
	for(int i=1;i<=n;++i) {
		cin>> a[i].x>> a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
	xx=a[1].x,yy=a[1].y,idx=a[1].id;
	sort(a+1,a+1+n,cmp1);
	ans=m/(xx+yy)*2;
	a[n+1].x=a[n+1].y=1e9+7;
	for(int i=1;i<=n;i++){
		if(a[i].id==idx){
			flag=1;
			continue;
		}
		cnt+=a[i].x;
		if(cnt>m) break;
		ans=max(ans,i-flag+(m-cnt)/(xx+yy)*2+((m-cnt)%(xx+yy)>=xx));
	}
	cout<<ans<<'\n';
	return 0;
}


#include <bits/stdc++.h>
using namespace std;
int n;
long long m,tot,ans;
struct Node{
	int x;
	int y;
	double mid;
}a[100005];
bool cmp(Node x,Node y){
	if(x.mid!=y.mid)return x.mid<y.mid;
	else return x.x<y.x;
}
bool cmp1(Node x,Node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].mid=(a[i].x+a[i].y)/2.0;
	}
	sort(a+1,a+1+n,cmp);
	double h=a[1].mid;
	int hx=a[1].x,hy=a[1].y;
	sort(a+1,a+1+n,cmp1);
	int dd=1000000;
	for(int i=1;i<=n;i++){
		if(a[i].x<=h&&tot+a[i].x<=m){
			ans++;
			tot+=a[i].x;
		}
		else {
			dd=i;
			break;
		}
	}
	int g=(m-tot)/(h*2)*2;
	ans+=g;
	tot+=g*h;
	for(int i=dd;i<=n;i++){
		if(tot+a[i].x<=m){
			ans++;
			tot+=a[i].x;
		}
		else break;
	}
	printf("%lld",ans);
	return 0;
}

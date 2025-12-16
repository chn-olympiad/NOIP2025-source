#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,tot,ans,mi=1e18,x[N],y[N],X,Y,mpos;
struct node{
	int x,y,pos;
}a[N];
bool cmp(node g,node h){
	if(g.x==h.x)return g.y<h.y;
	return g.x<h.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mi){
			mi=x[i]+y[i];
			X=x[i];
			Y=y[i];
		}
		a[i]={x[i],y[i],i};
	}
	sort(a+1,a+n+1,cmp);
	double c=mi*1.0/2.0;
	int la=0;
	for(int i=1;i<=n;i++){
		if(a[i].x*2>=mi||m<a[i].x)break;
		m-=a[i].x;
		la=i;
		swap(a[i].x,a[i].y);
		ans++;
	}
	int k=m/mi;
	ans+=k*2;
	m-=k*mi;
	if(m+a[la].y>=mi){
		m=m+a[la].y-mi;
		ans++;
		swap(a[la].x,a[la].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m<a[i].x)break;
		m-=a[i].x;
		ans++;
	} 
	cout<<ans;
	return 0;
} 

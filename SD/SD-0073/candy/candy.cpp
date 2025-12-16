#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
struct Node{
	LL x,y;
}a[N];
int n;
LL m,ans,d[N];
bool cmp(Node x,Node y){
	return (x.x+x.y)<(y.x+y.y);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y); 
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++) d[i]=a[i].x;
	sort(d+1,d+1+n); 
	for(int i=1;i<=n;i++) d[i]+=d[i-1];
	for(int i=0;i<=n;i++){
		if(d[i]<=m){
			LL num=i;
			LL c=m-d[i];
			num+=c/(a[1].x+a[1].y)*2;
			ans=max(ans,num);
		}
	}
	cout<<ans;
	return 0;
}


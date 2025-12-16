#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> PLI;
const int N=1e5+10;
int n;
ll m,cnt,s[N];
struct node{
	ll x,y;
	int id;
}a[N];
bool cmp1(node n1,node n2){
	ll p1=n1.x+n1.y;
	ll p2=n2.x+n2.y;
	return (p1<p2)||(p1==p2&&n1.x<n2.x);
}
bool cmp2(node n1,node n2){
	return n1.x<n2.x||(n1.x==n2.x&&n1.y<n2.y);
}
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp1);
	ll tot=a[1].x+a[1].y,cnt=0;
	int pos=a[1].id;
	sort(a+1,a+n+1,cmp2);
	for(int i=1,j=2;i<=n&&j<=n;){
		if(i>n||j>n)break;
		if(a[i].x+a[j].x<tot){
			m-=(a[i].x+a[j].x);cnt+=2;
			vis[a[i].id]=vis[a[j].id]=1;
			i=j+1;j=i+1;
		}else break;
	}
	cnt+=(m/tot*2);m%=tot;
	for(int i=1;i<=n;i++){
		if(vis[a[i].id])continue;
		if(m>=a[i].x){
			m-=a[i].x;
			cnt++;
		}else break;
	}
	for(int i=n;i>=1;i--){
		if(!vis[a[i].id])continue;
		if(m+a[i].x>=tot){
			cnt++;
			vis[a[i].id]=0;
			m=m+a[i].x-tot;
		}
	}
	printf("%lld",cnt);
	return 0;
} 

#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll w,k;
}a[200100];
ll n,m,ans=0,hl[200100],hr[200100],cnt;
bool cmp(node x,node y){
	return (double)x.w/(double)x.k<(double)y.w/(double)y.k;
}
int main(){
	ll i,j,x,y;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++){
		cin>>x>>y;
		a[i].w=x+y;
		a[i].k=2;
		a[i+n].w=x;
		a[i+n].k=1;
	}
	sort(a+1,a+1+n*2,cmp);
	for(i=1;i<=n*2;i++){
		if(a[i].k==2){
			cnt=i-1;
			break;
		}
	}
	ll w=1e18;
	for(i=cnt+2;i<=2*n;i++)
	if(a[i].k==1){
		w=a[i].w;
		break;
	}
	for(i=1;i<=cnt;i++) hl[i]=a[i].w,hl[i]+=hl[i-1];
	for(i=cnt;i>=1;i--) hr[i]=a[i].w,hr[i]+=hr[i+1];
	ans=cnt+(m-hl[cnt])/a[cnt+1].w*2;
	if((m-hl[cnt])%a[cnt+1].w>=w) ans++;
	for(i=1;i<=cnt;i++){
		ll num=0;
		num+=hl[i-1];
		num+=hr[i+1];
		ll num1=0;
		num1=cnt+(m-num)/a[cnt+1].w*2-1;
		if((m-num)%a[cnt+1].w>=w)num1++;
		ans=max(ans,num1);
	}
	cout<<ans;
}

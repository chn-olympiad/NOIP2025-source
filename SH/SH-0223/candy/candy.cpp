#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll n,m,ans,mi=LONG_LONG_MAX;
struct node{
	ll x,y;
}a[N];
bool cmp(node p,node q){
	return p.x<q.x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
//	int s=0;
	for(int i=0;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,m/mi*2+i);
//		if(s<(i+1)/2*mi){
//			ans+=2;
//			m-=a[i].x+a[i+1].x;
//			f=i+2;
//		}
//		else{
//			f=i;
//			break;
//		}
	}
//	int ys=m%mi;
//	cout<<m<<' '<<mi<<' '<<ys;
//	ans+=m/mi*2;
//	for(int i=f;i<=n;i++){
//		if(a[i].x<=ys){
//			ans++;
//			break;
//		}
//	}
	cout<<ans;
	return 0;
}

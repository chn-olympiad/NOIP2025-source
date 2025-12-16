#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10;
ll n,m,cnt;
struct node{
	ll x,y,s;
}a[N];
bool cmp(node x,node y){
	if(x.s==y.s) return x.x<y.x;
	else return x.s<y.s;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("cnady.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	ll maxn=0;
	for(ll i=2;i<=n;i++){
		if(a[i].x<(a[1].x+a[1].y+1)/2&&m>=a[i].x){
			maxn=max(maxn,a[i].x);
			m-=a[i].x;
			a[i].x=a[i].y;
			cnt++;
		}
	}
	ll q=m,cnt2;
	cnt=cnt+m/(a[1].s)*2;
	cnt2=cnt;
	m=m-m/a[1].s*a[1].s;
	if((q+maxn)/(a[1].s)>q/(a[1].s)){
		cnt2++;
		q=q-(q+maxn)/(a[1].s)*a[1].s;
	} 
	else q=m;
	sort(a+1,a+1+n,cmp2);
	if(q>=maxn&&maxn) q-=maxn,cnt2++;
	for(ll i=1;i<=n;i++){
		if(m>=a[i].x){
			cnt++;
			m-=a[i].x;
		} 
		if(q>=a[i].x){
			cnt2++;
			q-=a[i].x;
		} 
	}
	cout<<max(cnt,cnt2)<<endl;

	return 0;
}


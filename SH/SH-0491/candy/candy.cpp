#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
struct Candy{
	ll x;
	ll y;
}a[N];
bool cmp(Candy p,Candy q){
	return p.x+p.y<q.x+q.y||p.x+p.y==q.x+q.y&&p.x<q.x;
}
ll n,m,ans=0,p[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	ll sum=0,k=0;
	for(ll i=2;i<=n;i++)
		if(a[i].x*2<=a[1].x+a[1].y)
			if(m>=a[i].x){
				p[++k]=a[i].x;
				m-=a[i].x,sum++;
			}
	sort(p+1,p+1+k);
	ll m2=m,sum2=sum;
	ll c=m/(a[1].x+a[1].y);
	sum+=c*2;
	m%=(a[1].x+a[1].y);
	if(m>=a[1].x) sum++;
	m2+=p[k];sum2--;
	ll c2=m2/(a[1].x+a[1].y);
	sum2+=c2*2;
	m2%=(a[1].x+a[1].y);
	if(m2>=a[1].x) sum2++;
	cout<<max(sum,sum2)<<'\n';
	return 0;
}

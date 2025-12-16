#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m,ans,ok=1e15;
struct abc{
	ll x,y,a;
} r[N],e;
bool cmp(abc u,abc v){
	if(u.a==v.a)
		return u.x<v.x;
	return u.a<v.a;
}
bool cmp1(abc u,abc v){
	return u.x<v.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>r[i].x>>r[i].y;
		r[i].a=r[i].x+r[i].y;
	}
	sort(r+1,r+1+n,cmp);
	e=r[1];
	ll c=e.a/2;
	sort(r+1,r+1+n,cmp1);
	for(int i=1;i<=n;i++)
		if(r[i].x<=c){
			if(r[i+1].x>c){
				ok=r[i].x;
				break;
			}
			ans++,m-=r[i].x,swap(r[i].x,r[i].y);
		}
	ll sum=m%e.a;
	ans+=m/e.a*2;
	if(ok<=sum)
		ans++;
	cout<<ans;
	return 0;
}

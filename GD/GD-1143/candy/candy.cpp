#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
int n;
ll m,ans;
struct candy{
	ll mon;
	int p;
}a[200005];
bool cmp(candy a,candy b){
	db s=a.mon*1.0/a.p,t=b.mon*1.0/b.p;
	if(s!=t)return s<t;
	else return a.p<b.p;
}
void buy(){
	for(int i=1;i<=n*2;i++){
		if(a[i].p==1){
			if(m>=a[i].mon){
				m-=a[i].mon;
				ans++;
			}
			if(m<a[i].mon)return ;
		}
		else {
			while(m>=a[i].mon){
				m-=a[i].mon;ans+=2;
			}
		}
	}
	return ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;scanf("%lld%lld",&x,&y);
		a[i*2-1].mon=x;
		a[i*2-1].p=1;
		a[i*2].mon=x+y;
		a[i*2].p=2;
	}
	sort(a+1,a+n*2+1,cmp);
	buy();
	cout<<ans;
	return 0;
} 

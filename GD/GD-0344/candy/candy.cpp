#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
//const ll mo=;
int n;
ll m,ans,Min=1e18;
struct Data{
	ll x,y,sum;
	bool operator < (const Data &C) const{
		return x<C.x;
	}
}dat[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&dat[i].x,&dat[i].y);
	for(int i=1;i<=n;i++) dat[i].sum=dat[i].x+dat[i].y;
	for(int i=1;i<=n;i++) Min=min(Min,dat[i].sum);
	ans=(m/Min)*2;
	m%=Min;
	sort(dat+1,dat+1+n);
	for(int i=1;i<=n;i++){
		if(m>=dat[i].x) m-=dat[i].x,ans++;
		else{
			if(i+1<=n&&dat[i].x+dat[i+1].x<Min){
				m+=Min-(dat[i].x+dat[i+1].x);
				i++;
			}
			else break;
		}
	}
	printf("%lld",ans);
	return 0;
}

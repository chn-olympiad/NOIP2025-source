#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct dd{
	ll m,num;
	bool xy;
}a[200010];
ll n,m,y[100005],ans;
bool cmp(dd xx,dd yy){
	if(xx.m!=yy.m)
	    return xx.m<yy.m;
	if(xx.xy&&yy.xy||!xx.xy&&!yy.xy)
	    return y[xx.num]<y[yy.num];
	if(xx.xy)
	    return true;
	else
	    return false;
}
bool vis[100005];
int main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].m>>y[i];
		a[n+i].m=y[i]+a[i].m;
		a[i].num=a[n+i].num=i;
		a[n+i].xy=true;
		a[i].xy=false;
	}
	sort(a+1,a+1+2*n,cmp);
	ll i=0;
	while(i<=2*n&&m>0){
		i++;
		if(a[i].xy&&y[a[i].num]>m||!a[i].xy&&a[i].m>m)
		    break;
		if(a[i].xy){
			if(vis[a[i].num]){
				vis[a[i].num]=false;
				m-=y[a[i].num];
				ans++;
			}
			ans+=2*(m/a[i].m);
			m%=a[i].m;
			if(m>=a[i].m-y[a[i].num])
				ans++;
			break;
		}
		else{
			ans++;
			m-=a[i].m;
			vis[a[i].num]=true;
			if(a[i].m>=y[a[i].num]){
				m-=y[a[i].num];
				vis[a[i].num]=false;
				ans++;
			}
		}
	}
	cout<<ans;
	return 0;
}

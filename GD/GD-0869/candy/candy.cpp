#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll n,m,ans,mi=1e18,p,sum,fl,vis[N],an,fp,su;
struct AB{
	ll x,y;
}a[N];
bool cmp(AB A,AB B){
	return A.x<B.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	for(ll i=1;i<=n;i++){
		if(mi>a[i].x+a[i].y)mi=a[i].x+a[i].y,p=i;
	}
	for(ll i=1;i<=n;i++){
		if(sum+a[i].x>m)break;
		if(a[i].x<mi/2){
			if(m-sum-a[i].x<mi){
				if(!fp){
					su=sum+a[i].x;
					an=ans+1;
					for(ll j=i+1;j<=n;j++){
						if(su+a[j].x>m)break;
						su+=a[j].x;
						an++;
					}
					fp=1,fl=1;
				}
				if(sum+mi<=m){
					ans+=2;
					fl=1;
					break;
				}
			}
			else{
				sum+=a[i].x;
				ans++;
				vis[i]=1;
			}
		}
		else{
			if(!fl){
				ans+=(m-sum)/mi*2;
				sum+=(m-sum)/mi*mi;
				fl=1;
			}
			if(fl&&a[i].x+sum<=m){
				sum+=a[i].x;
				ans++;
				vis[i]=1;
			}
		}
	}
	if(!fl){
		ans+=(m-sum)/mi*2;
		sum+=(m-sum)/mi*mi;
		if(a[p].x+sum<=m&&vis[p]==0){
			ans++;
		}
	}
	printf("%lld",max(ans,an));
	return 0;
}

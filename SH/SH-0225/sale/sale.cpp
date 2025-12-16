#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MD=998244353;
ll a[5003];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;scanf("%d %d",&c,&t);
if(c<=5){while(t--){
	int n,m;
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i]);
	}
	ll ans=0;
	pair<int,int> cd[55];
	for(int I=0,J,op,i;I<(1<<n);++I){
		for(i=1,J=I;i<=n;++i){
			op=(J&1)+1;J=(J>>1);
			cd[i].first=-a[i]*2/op;
			cd[i].second=-op;
		}
		sort(cd+1,cd+n+1);
		int mm=m,lastone=0;
		for(int i=1;i<=n;++i)cd[i].first=-cd[i].first,cd[i].second=-cd[i].second;
		cd[n+1].first=0,cd[n+1].first=1;
		for(i=1;mm>0;mm-=cd[i].second,++i){
			if(mm==1&&cd[i].second==2)	{
				int j=i;while(cd[++j].second==2);
				if(lastone)
				if(lastone+cd[j].first<cd[i].first+cd[i].first){
					++ans;
					break;
				}
			}
			if(cd[i].second==1)lastone=cd[i].first;
		}
	}
	printf("%lld\n",(1<<n)-ans);
	
}	return 0;
}
if(c==7||c==8||c==9||c==14||c==15){while(t--){
	ll n,m;
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	ll fg=n;
	for(int i=n-1;i>=1;--i)if(a[i]<=a[n]*1.0/2){
		fg=i;break;
	}
//	int fga=a[i],fgb=a[i+1];
//	for(int i=1;i<=n;++i)a[i]/=2;
//	sort(a+1,a+n+1);
//	cout<<fg<<"?";
	if(a[fg+1]+a[fg]<=a[n]);printf("%lld\n",(1<<n)-(1<<(fg-1)));
	

	}return 0;
}	return 0;
}

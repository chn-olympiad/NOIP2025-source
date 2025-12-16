#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;

int n;
ll m;
ll x[100005],y[100005];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%d",&n);
	scanf("%lld",&m);
	ll mn=2000000005;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll nw=0,ans=0,res=0;
	int tt=0; 
	for(int i=1;i<=n;i++){
		if((2*x[i])<=mn){
			if(m>=x[i]){
				m-=x[i];
				ans++;
				tt=i;
			}
		}
	}
	ans+=(m/mn)*2;
	m%=mn;
	res=max(res,ans);
	if(tt+1<=n){
		if(m>=x[tt+1]){
			res=max(res,ans+1);
		}
	}
	
	if(tt!=0){
		if((m+x[tt])>=mn){ 
			res=max(res,ans+1);
		}
	}
	printf("%lld\n",res);
	return 0; 
} 

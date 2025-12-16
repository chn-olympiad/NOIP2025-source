#include<bits/stdc++.h>

#define LL long long

using namespace std;

const int N=1e5+5;

int n,a[N],mn;
LL m,sm,Ans;

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		int x;scanf("%d",&x);
		if(i==1)mn=a[i]+x;
		else mn=min(mn,a[i]+x);
	}
	
	sort(a+1,a+n+1);
	
	for(int i=0;i<=n;i++){
		sm+=a[i];
		if(sm>m)break;
		Ans=max(Ans,i+(m-sm)/mn*2);
	}
	
	printf("%lld\n",Ans);
	
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int a[100010],b[100010],sum[100010],ans[100010],maxn=99887766541;
signed main()
{
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=1;i<=n;i++){
	int x,y;
	cin>>x>>y;
	a[i]=x;
	b[i]=x+y;
}
sort(a+1,a+n+1);
sort(b+1,b+n+1);
for(int i=1;i<=n;i++)
	sum[i]=sum[i-1]+a[i];
for(int i=0;i<=n;i++){
	int ss=m;
	if(ss>=sum[i]){
	ans[i]-=i;
	ss-=sum[i];
	int ui=1;
	while(ss>0){
		if(ss>=b[ui]){
			ans[i]-=(ss/b[ui])*2;
			ss=ss%b[ui];
		}
		else break;
	}
	}
	else ans[i]=maxn;
}
sort(ans,ans+n+1);
cout<<-ans[0];
return 0;
}


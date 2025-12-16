#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
int n;
ll m;
ll mn=2000000005;
ll ans;
int x[N];
int num[N];
int cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		int y;
		scanf("%d%d",&x[i],&y);
		if(mn>x[i]+y)mn=x[i]+y;
	}
//	cout<<mn<<endl;
	for(int i=1;i<=n;++i){
		if(x[i]<mn)num[++cnt]=x[i],m-=x[i],++ans;
	}
	ll c=m%mn;
	ans+=m/mn*2;
	sort(num+1,num+cnt+1);
//	for(int i=1;i<=n;++i)cout<<num[i]<<' ';
//	cout<<endl;
	for(int i=cnt;i;--i){
		if(num[i]+c>=mn){
//			cout<<i<<' '<<x[i]<<' '<<c<<endl;
			++ans,c+=num[i]-mn;
		}
		else if(num[i]+num[i-1]>mn&&i>1){
			c+=num[i]+num[i-1]-mn;
			--i;
//			cout<<i<<' '<<i-1
		}
	} 
//	ll sum=0;
//	for(int i=1;i<=cnt;++i){
//		if(sum+num[i])
//		if()
//	}
	printf("%lld",ans);
	return 0;
} 

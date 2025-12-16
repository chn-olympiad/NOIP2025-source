#include<bits/stdc++.h>
using namespace std;
struct CANDY{
	long long s,d;
}c[100001];
long long n,m,mini=1;
bool cmp(CANDY x,CANDY y){
	return x.s<y.s;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&c[i].s,&c[i].d);
		if(c[i].s+c[i].d<c[mini].s+c[mini].d)mini=i;
	}
	long long minn=c[mini].s+c[mini].d;
	//cout<<minn<<endl;
	sort(c+1,c+n+1,cmp);
	//for(int i=1;i<=n;i++){
	//	printf("%lld %lld\n",c[i].s,c[i].d);
	//}
	long long ans=0,sum=0;
	int i=1;
	while(i<n&&c[i].s+c[i+1].s<minn)ans+=2,m-=c[i].s+c[i+1].s,sum+=c[i].s+c[i+1].s,i+=2;
	//cout<<c[i].s<<endl;
	//cout<<m<<" "<<ans<<endl;
	ans+=m/minn*2;
	m%=minn;
	//cout<<m<<" "<<ans<<endl;
	if(i<=n&&m>=c[i].s)ans++;
	else if(i>1&&m+c[i-1].s>=minn)ans++;
	cout<<ans;
	return 0;
}


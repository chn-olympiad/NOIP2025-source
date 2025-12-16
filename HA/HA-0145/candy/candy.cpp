#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+c-48,c=getchar();
	return x*f;
}
const int N=2e5+50;
int n;
ll m,minp=1e10,minn=1e10,a[N],b[N];
vector<ll>v;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
	}
	for(int i=1;i<=n;i++){
		minp=min(a[i]+b[i],minp);
	}
	for(int i=1;i<=n;i++){
		if(a[i]<=minp/2)v.push_back(a[i]);
		else if(a[i]<minp)minn=min(minn,a[i]);
	}
	sort(v.begin(),v.end());
	ll sum=0,ans=0,ans_=0,tp=0;
	for(ll t:v){
		tp=max(((m-sum)/minp*2ll)+ans,tp);
		if(sum+t<=m)sum+=t,ans++;
		else break;
	}
//	cout<<m-sum<<" "<<tp<<'\n';
//	cout<<minp<<'\n';
//    cout<<sum<<" "<<ans<<" "<<m<<" "<<minp<<endl;
	//bujia
	ans_=ans+((m-sum)/minp*2ll);
//	cout<<m-sum<<" "<<ans_<<endl;
	//jia
	if(minn<=2e9){
		if(sum+minn<=m)sum+=minn,ans++;
	}
	ans=ans+((m-sum)/minp*2ll);
	printf("%lld\n",max(ans_,max(ans,tp)));
	return 0;
}//woc luanjiadiantanxinyouhuajiuguole!!!%%%%%

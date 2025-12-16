#include<bits/stdc++.h>
using namespace std;
#define mod 998242353
int n,m,fangan,cnt,flag;
int c,t,T,ans,tmp[10001];
struct st{
	int a,money,num;
	double b;
	bool operator<(const st& other){
		if(b!=other.b) return b>other.b;
		if(a!=other.a) return a>other.a;
		return num<other.num;
	}
};
st arr[50001];
long long qpow(int x,int y){
	long long ans=1;
	while(y>0){
		if(y&1) ans=ans*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return ans;
}
long long tx(int n,int m){
    long long s=0;
	for(int i=1;i<=n;i++) arr[i].b=1.0*arr[i].a/(arr[i].money);
		//for(int i=1;i<=n;i++) cout<<arr[i].b<<" ";
	sort(arr+1,arr+n+1);

	//cout<<"\n"<<endl;
	for(int i=1;i<=n;i++){
		if(arr[i].money>m) continue;
		s+=arr[i].a;
		m-=arr[i].money;
	}
	return s;
}
long long bp(int n,int m){
	long long dp[1000],s1=0;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=arr[i].money;j--){
			dp[j]=max(dp[j],dp[j-arr[i].money]+arr[i].a);
		}
	}
	for(int i=1;i<=m;i++) s1=max(s1,dp[i]);
	return s1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	for(int tt=1;tt<=T;tt++){
		fangan=flag=0;
		for(int i=1;i<=n;i++) arr[i].a=arr[i].b=arr[i].money=arr[i].num=tmp[i]=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>arr[i].a;
			arr[i].num=i;
			tmp[i]=arr[i].a;
		}
		long long ans=qpow(2,n);
		
		for(int i=0;i<ans;i++){
			int r=i;
			cnt=1;
			while(cnt<=n){
				arr[cnt].money=(r&1)+1;
				r>>=1;
				cnt++;
			}
			//for(int i=1;i<=n;i++) cout<<arr[i].money<<" ";
			//cout<<"\n";
			//cout<<bp(n,m)<<" "<<tx(n,m)<<"\n";
			if(bp(n,m)>tx(n,m)) fangan=(fangan+1)%mod;
		    //cout<<bp(n,m)<<" "<<tx(n,m)<<"\n";
			for(int i=1;i<=n;i++) arr[i].a=tmp[i];
		}
		//cout<<fangan<<" "<<ans<<"\n";
		cout<<ans-fangan<<"\n";
	}

}

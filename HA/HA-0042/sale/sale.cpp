#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,jie[114514],n,m,a[114514];
int km(int d,int z){
	int ans=1;
	while(z){
		if(z%2==1)ans*=d;
		ans%=998244353;
		d*=d;
		d%=998244353;
		z/=2;
	}
	return ans;
}
bool cmp(int x,int y){
	return x>y;
}
int C(int n,int m){
	if(m<=n||n<0||m<0)return 0;
	return jie[m]%998244353*(km(jie[m-n]%998244353,998244351)%998244353)%998244353*(km(jie[n]%998244353,998244351)%998244353)%998244353;
}
vector<int>v;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int ans=0;
		cin>>n>>m;
		jie[0]=1;
		for(int i=1;i<=n;i++){
			jie[i]=jie[i-1]*i;
			jie[i]%=998244353;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			v.clear();
			int nowans=1;
			int cnt0=0,cnt1=0,cnt2=0;
			for(int j=1;j<=n;j++){
				if(j!=i){
					if(a[j]>a[i])cnt2++,cnt1++;
					if(a[j]==a[i]&&j<i)cnt2++,cnt1++;
					if(a[j]==a[i]&&j>i)cnt1++;
					if(a[j]*2>a[i]&&a[j]<a[i])cnt1++;
					if(a[j]*2==a[i]&&j>i)v.push_back(a[j]);
					if(a[j]*2==a[i]&&j<i)cnt1++;
					if(a[j]*2<a[i])v.push_back(a[j]);
				}
			}
			int left=m-1-cnt2;
//			cout<<cnt2<<"   "<<cnt1<<"   "<<left<<"   "<<cnt0<<endl;
			sort(v.begin(),v.end(),cmp);
//			cout<<v.size()<<endl;
			if(v.size()<2)nowans=0;
			else if(v.size()>=2&&v[0]+v[1]<=a[i]){
				nowans*=C(left,cnt1);nowans%=998244353;
				nowans*=km(2,v.size()-2);
				nowans%=998244353;
			}
			else{
				left--;
				for(int j=1;j<=left/2;j++){
					int num1=left-j*2;
					nowans*=C(j,left);nowans%=998244353;
				}
				nowans%=998244353;
			}
//			cout<<nowans<<endl;
			
			ans+=nowans;
			ans%=998244353;
		}
		int sum=km(2,n)-ans;
		while(sum<0)sum+=998244353;
		cout<<sum<<endl;
	}
	return 0;
}

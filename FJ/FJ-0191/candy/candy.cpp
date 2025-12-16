#include<bits/stdc++.h>
using namespace std;
int n;
long long m,Min=1e10,ans;
pair<long long,long long>a[100005];
long long mmin(long long x,long long y){
	if(x>y)return y;
	return x;
}
long long Max(long long x,long long y){
	if(x>y)return x;
	return y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long mm=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		Min=mmin(Min,a[i].first+a[i].second);
	}
	ans=m/Min*2;
	m%=Min;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(m>=a[i].first){
			m-=a[i].first;
			ans++;
		}else break;
	}
	long long ans2=0,sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].first; 
		long long ans1=0;
		if(sum<=mm){
			ans1=i;
			ans1+=(mm-sum)/Min*2;
			ans2=Max(ans2,ans1);
		}
	}
	cout<<Max(ans,ans2);
	return 0;
}

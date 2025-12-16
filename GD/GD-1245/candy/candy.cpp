#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
#define endl "\n"
using namespace std;
const int N=1e5+5;
int a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int n,m,minn=1e18;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
//	for(int i=1;i<=n;i++){
//		bool fl=true;
//		for(int j=1;j<=n;j++){
//			if(i==j)continue;
//			if(a[i]>a[j] && a[i]+b[i]>a[j]+b[j])fl=false;
//		}
//		if(fl)cout<<a[i]<<" "<<b[i]<<endl;
//	}
	sort(a+1,a+1+n);
	int id=0;
	for(int i=0;i<=n;i++){
		if(a[i]+a[i+1]>=minn){
			id=i;
			break;
		}
	}
//	for(int i=1;i<=id+2;i++)cout<<a[i]<<" ";
//	cout<<endl;
	int ans=0;if(id%2==1)id--;
	for(int i=1;i<=id;i+=2){
		if(m>=a[i]+a[i+1])m-=a[i]+a[i+1],ans+=2;
		else if(m>=a[i]){
			ans++,m-=a[i];
			cout<<ans<<endl;
			return 0;
		}
		else break;
	}
//	cout<<minn<<" "<<id<<" "<<a[id]<<" "<<a[id+1]<<" "<<m%minn<<endl;
	if(id<n && m%minn>=a[id+1])ans++,m-=a[id+1];
	else if(m%minn+a[id]>=minn)ans--,m+=a[id];
	ans+=2*(m/minn);
	cout<<ans<<endl;
}

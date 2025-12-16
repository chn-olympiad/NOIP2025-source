#include<bits/stdc++.h>
using namespace std;
long long a[100005];
long long b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	long long ans=0;
	long long sum=0;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int pp=0;
	for(int i=1;i<=n;i+=2){
		if(a[i]+a[i+1]<b[1]&&i+1<=n){
			ans+=2;
			sum+=a[i]+a[i+1];
		}else{
			pp=i;
			break;
		}
	}
	
	long long kk=(m-sum)/b[1];
	ans+=kk*2;
	sum+=kk*b[1];
	if(m-sum>=a[pp]){
		pp++;
		ans++;
		sum+=a[pp];
	}
	if(a[pp-1]+m-sum>b[1]){
		ans++;
	}
	cout<<ans;
	return 0;
}

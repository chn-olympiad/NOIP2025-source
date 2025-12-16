#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int ans=0;

struct candy{
	int one,two;
	int sum;
}a[N];

bool cmp1(candy a,candy b){
	if(a.sum==b.sum){
		return a.one>b.one;
	}else{
		return a.sum<b.sum;
	}
}

bool cmp2(candy a,candy b){
	return a.one<b.one;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	 
	cin>>n>>m;
	int check=1;
	for(int i=0;i<n;i++){
		cin>>a[i].one>>a[i].two;
		a[i].sum=a[i].one+a[i].two;
	}
	sort(a,a+n,cmp1);
	int minn=a[0].sum;
	sort(a+1,a+n,cmp2);
	
	for(int i=1;i<n-1;i+=2){
		if((a[i].one+a[i+1].one)<minn){
			ans+=2;
			m-=(a[i].one+a[i+1].one); 
			check=i+2;
		}
	}
	
	ans+=(m/minn)*2;
	m-=(m/minn)*minn; 
	if(n%2==0){
		if(a[n-1].one<m && a[n-1].one<a[0].one &&a[n-1].one<a[check].one) {
			ans++;
			m-=a[n-1].one;
		}
		
	}
	if(m>a[0].one && a[0].one<a[check].one){
		ans++;
		m-=a[0].one;
	}
	if(m>a[check].one){
		ans++;
		m-=a[check].one;
	}
	cout<<ans;
	return 0;
}


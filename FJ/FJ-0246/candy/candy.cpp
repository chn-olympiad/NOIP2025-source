#include <bits/stdc++.h>
using namespace std;
struct c{
	long long x,y;
}z[100005];
bool cmp(c a,c b){
	return a.x<=b.x;
}
long long a[100005],ans,sum;
int flag;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>z[i].x>>z[i].y;
		a[i]=z[i].x+z[i].y;
		if(z[i].x!=z[i].y) flag=1;
	}
	sort(a+1,a+1+n);
	if(flag==0){	
		ans=m/(a[1]/2);
		cout<<ans;
		return 0;
	}
	if(n==1){
		long long cnt=z[1].x+z[1].y;
		ans=m/cnt*2;
		m-=ans/2*cnt;
		if(m>=z[1].x) ans++;
		cout<<ans;
		return 0;
	}
	sort(z+1,z+1+n,cmp);
	//for(int i=1;i<=n;i++){
	//	cout<<z[i].x<<" "<<z[i].y<<endl;
	//}
	long double cnt=a[1]/2;
	//cout<<cnt<<endl;
	for(int i=1;i<=n;i++){
		if(z[i].x<cnt&&z[i].x<=m){
			ans++;
			m-=z[i].x;
			swap(z[i].x,z[i].y);
		}else break;
	}
	//cout<<a[1]<<" "<<ans<<" "<<m<<endl;
	sum=m/a[1]*2;
	m-=sum/2*a[1];
	ans+=sum;
	//cout<<sum<<" "<<m<<" "<<ans<<endl;
	sort(z+1,z+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(z[i].x<=m){
			ans++;
			m-=z[i].x;
		}else break;
	}
	cout<<ans;
	return 0;
} 

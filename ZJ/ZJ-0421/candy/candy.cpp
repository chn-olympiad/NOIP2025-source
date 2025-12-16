#include<bits/stdc++.h>
using namespace std;
long long n,m,mn=1e18,mnid,ans,flag;
struct pp{
	long long x,y,z;
}a[100001];
bool cmp(pp x,pp y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].z<mn) mnid=i,mn=a[i].z;
	for(int i=1;i<n;i++){
		if(a[i].x+a[i+1].x<mn&&a[i].x+a[i+1].x<=m) ans++,m-=a[i].x;
		else{
			ans+=m/mn*2;
			m%=mn;
			while(m>=a[i].x&&i<=n){
				m-=a[i].x;
				ans++;
				i++;
			}
			flag=1;
			break;
		}
	}
	if(!flag){
		ans+=m/mn*2;
		m%=mn;
		if(m>=a[n].x) ans++;
	}
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y;
//		cout<<"\n";
//	}
//	cout<<mnid<<" "<<mn<<"\n";
	cout<<ans;
	return 0;
}
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100005],b[100005],c[100005],ans,point_T=-1,k;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
	}
	sort(a,a+n);
	sort(c,c+n);
	ans=m/c[0]*2;
	m%=c[0];
	k=ans/2;
	for(int i=0;i<n;i++){
		if(a[i]<=m){
			ans++;
			m-=a[i];
		}
		else{
			point_T=i;
			break;
		}
	}
	if(point_T!=-1&&point_T+1<n){
		while(k&&point_T+1<n&&a[point_T]+a[point_T+1]<=m+c[0]){
			k--;
			m=m+c[0]-a[point_T]-a[point_T+1];
			point_T+=2;
			while(point_T<n){
				if(a[point_T]<=m){
					ans++;
					m-=a[point_T];
					point_T++;
				}
				else break;
			}
		}
		while(point_T<n){
			if(a[point_T]<=m){
				ans++;
				m-=a[point_T];
				point_T++;
			}
			else break;
		}
	}
	cout<<ans;
	return 0;
}
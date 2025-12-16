#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[100010],y[100010];
struct node{
	int x;
	bool is;
}z[200010];
bool cmp(node a1,node a2){
	return a1.x<a2.x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,ans=0,ma=-1,sum=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[2*i-1]={x[i]+y[i],1};
		z[2*i]={x[i]*2,0};
	}
	sort(z+1,z+2*n+1,cmp);
	for(int i=1;i<=2*n;i++){
		sum+=z[i].x/2;
		if(z[i].is){
			ans+=(m/z[i].x)*2;
			m=m-m/z[i].x*z[i].x;
			if(m<z[i].x){
				if(ma!=-1){
					if(m+ma>=z[i].x){
						ans++;
						m=ma+m-z[i].x;
						ma=-1;
					}
				}
			}
		}else{
			if(m>z[i].x/2){
				m-=z[i].x/2;
				ans++;
				ma=z[i].x/2;
			}
		}
	}
	cout<<ans;
	return 0;
}
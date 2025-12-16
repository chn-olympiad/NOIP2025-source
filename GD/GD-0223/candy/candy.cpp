#include<bits/stdc++.h>
using namespace std;
const int N =1e6+10;
#define int long long 
struct node{
	int x,y;
}a[N];
int U[N],n,m,ans,d[N],c[N],c1[N],pre=LLONG_MAX,lst=LLONG_MAX;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		d[i]=a[i].x;
		if(pre>=a[i].x+a[i].y)	pre=a[i].x+a[i].y;
	}
	sort(d+1,d+n+1);
	for(int i=1;i<=n;i+=2){
		if(i+1<=n&&d[i]+d[i+1]<=pre&&m>=(d[i]+d[i+1]))	m-=(d[i]+d[i+1]),ans+=2;
		else{
			if(m>=pre){
				int now=m/pre; ans+=now*2; m-=now*pre;
			}
			for(int j=i;j<=n;j++){
				if(m>=d[j])	m-=d[j],ans++;
			}
			break;
		}
	}
	cout<<ans<<endl;
	return 0;
}

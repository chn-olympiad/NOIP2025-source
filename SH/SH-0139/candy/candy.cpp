#include<bits/stdc++.h>
#define N 100009
#define int long long
using namespace std;
int n,m,a[N][2],aa[N];
int mmax(int a,int b){return a>b?a:b;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		
	}
	int mins=a[1][1]+a[1][0],minf=a[1][0],posmin=1;
	for(int i=2;i<=n;i++){
		if(a[i][0]+a[i][1]<mins||(a[i][0]+a[i][1]==mins&&minf<a[i][0])){
			mins=a[i][0]+a[i][1],minf=a[i][0],posmin=i;
		}
	}
	int pm=posmin;
//	cout<<pm<<endl;
	int ans=m/(a[pm][0]+a[pm][1])*2+(m%(a[pm][0]+a[pm][1])>=a[pm][0]?1:0);
//	cout<<ans<<endl;
	int now=0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(i==pm)continue;
		aa[++cnt]=a[i][0];
	}
	sort(aa+1,aa+1+cnt);
//	cout<<ans<<endl;
//	cout<<aa[1]<<endl;
	for(int i=1;i<=n-1;i++){
		now+=aa[i];
		if(now>m)break;
//		cout<<now<<endl;
//		cout<<i+(m-now)/(a[pm][0]+a[pm][1])*2+((m-now)%(a[pm][0]+a[pm][1])>a[pm][0]?1:0)<<endl;
		ans=mmax(ans,i+(m-now)/(a[pm][0]+a[pm][1])*2+((m-now)%(a[pm][0]+a[pm][1])>a[pm][0]?1:0));
	}
	cout<<ans<<endl;
	return 0;
}


#include<bits/stdc++.h>
using namespace std;

int n,cnt,ans;
long long m;

struct fay{
	int px,py;
	int visx,visy;
	double pav,z;
}a[400005];

bool cmp1(fay x,fay y){
	return x.pav<y.pav;
}
bool cmp2(fay x,fay y){
	return x.px<y.px;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
		
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].px>>a[i].py;
			a[i].z=a[i].px+a[i].py;
			a[i].pav=a[i].z/2;
		}
		sort(a+1,a+n+1,cmp1);
		double zz=a[1].z;
		double av=a[1].pav;
		double hh=0;
		sort(a+1,a+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(a[i].px>av){
				if(i+2<=n) hh=a[i].px+a[i+1].px+a[i+2].px;
				break;
			}
			m-=a[i].px;
			ans++;
		}
		long long sum=m/zz;
		m-=sum*zz;
		if(hh<zz+m&&hh) ans++;
		ans+=sum*2;
		cout<<ans;
		
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

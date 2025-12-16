#include<bits/stdc++.h>
using namespace std;//m<=1e18,n<=1e5
long long n,m,ans=0;
long long w[100005][3],c[100005];//j==0 vis xi?1:0 j==1 xi j==2 yi
struct abc{
	long long id,x,fm;//fm=0:xi;fm=1:xi+yi
}a[200005];
bool cmp(abc x,abc y){
	if(x.fm==0)x.x*=2;
	if(y.fm==0)y.x*=2;
	if(x.x==y.x)return x.fm<=y.fm;
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>w[i][1]>>w[i][2];
		a[2*i-1].id=i;a[2*i-1].fm=0;a[2*i-1].x=w[i][1];
		a[2*i].id=i;a[2*i].fm=1;a[2*i].x=w[i][1]+w[i][2];
	}
	sort(a+1,a+1+2*n,cmp);
	long long cnt=1;
	while(m>=a[cnt].x){
		if(a[cnt].fm==0){
			m-=a[cnt].x;ans++;
			w[a[cnt].id][0]=1;cnt++;
			continue;
		}
		//fm==1
		ans+=2*(m/a[cnt].x);
		m%=a[cnt].x;cnt++;
	}
	
	for(int i=1;i<=n;i++){
		c[i]=w[i][1+w[i][0]];
	}
	sort(c+1,c+1+n);
	cnt=1;
	while(m>=c[cnt]){
		m-=c[cnt];cnt++;ans++;
	}
	/*long long z=11451419198;
	for(int i=1;i<=n;i++){
		if(z>w[i][1+w[i][0]])z=w[i][1+w[i][0]];
	}
	if(m>=z)ans++;*/
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/

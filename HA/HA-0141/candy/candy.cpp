#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll n,m,sum,minn=100000000000,x,y,ans=0,f,cnt=1,cc;
int a[N],b[N],c[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i];
		sum=a[i]+b[i];
		if((sum<minn)||(sum==minn&&abs(a[i]-b[i])<abs(x-y))){
			minn=sum;
			x=a[i];
			y=b[i];
		}
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if(c[i]<((x+y+1)/2)){
			m=m-c[i];
			cc=c[i];
			ans++;
			cnt=i+1;
		}
		else break;
	}
	if(x<y) f=1;
	else f=0;
	ans=ans+((m/(x+y))*2);
	m=m%(x+y);
	if((f==1&&m>=y)||(f==0&&m>=x)) ans++;
	else if(c[cnt]<=m&&cnt<=n) ans++;
	else for(int i=1;i<=n;i++){
		if(a[i]<=cc&&b[i]<=m){
			ans++;
			break;
		}
	}
	cout<<ans<<endl;
	return 0;
}

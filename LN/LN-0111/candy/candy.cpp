#include <bits/stdc++.h>
using namespace std;
long long n,m;
int a[100100],b[100100];
int minn=0x3f3f3f3f;
int c,e;
bool d[100100];
int yx[100100];
int cnt,ans;
int ts1,ts2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for (int i=1;i<=n;i++){
		scanf("%d %d",&a[i],&b[i]);
		minn=min(a[i]+b[i],minn);
		if (minn==a[i]+b[i]){
			c=i;
			e=max(a[i],b[i]);
		}
		if (a[i]!=b[i]) ts1=1;
		if (a[i]<b[i]) ts2=1;
	}
	if (!ts1){
		int an=m/a[c];
		printf("%d",an);
		return 0;
	}
	if (!ts2){
		int an=m/minn;
		if (m-an*minn>a[c]){
			an=an*2+1;
		}
		else an=an*2;
		printf("%d",an);
		return 0;
	}
	for (int i=1;i<=n;i++){
		double winn=(a[c]+b[c])/2;
		if (a[i]<=winn){
			d[i]=true;
			yx[++cnt]=a[i];
		}
	}
	sort(yx+1,yx+cnt+1);
	int zz=1;
	int sf=0;
	while(zz<=cnt){
		if (m>=yx[zz]){
			m-=yx[zz];
			zz++;
			ans++;
		}
		if (yx[zz+1]>a[c]) sf=1;
	}
	if (d[c]&&sf){
		if (m>=b[c]){
			m-=b[c];
			ans++;
		}
	}
	int ds=m/minn;
	ans=ans+ds*2;
	m=m-minn*ds;
	if (a[c]<=m) ans++;
	printf("%d",ans);
	return 0;
}

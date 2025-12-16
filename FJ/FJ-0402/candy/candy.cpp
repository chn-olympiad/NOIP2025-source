#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005][2],cc[100005],c,x,y,flag1=1,minn1=1e18,flag2=1,minn2=1e18,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	fin>>n>>m;
	for (int i=1;i<=n;i++){
		fin>>a[i][0]>>a[i][1];
		c=a[i][0]+a[i][1];
		cc[i]=c;
		if (c<minn2) minn2=c,x=a[i][0],y=a[i][1];
		else if (c==minn2) if (a[i][0]<x) x=a[i][0],y=a[i][1]; 
		if (a[i][0]!=a[i][1]) flag1=0;
		if (a[i][0]<a[i][1]) flag2=0;
	}
	if (flag1==1){
		for (int i=1;i<=n;i++) minn1=min(minn1,a[i][0]);
		ans=m/minn1;
		fout<<ans<<endl;
		return 0;
	}
	if (flag2==1){
		for (int i=1;i<=n;i++){
			long long b;
			b=(m/cc[i])*2;
			if (m%cc[i]>=a[i][0]) b++;
			ans=max(ans,b);
		}
		fout<<ans<<endl;
		return 0;
	}
	for (int i=1;i<=n;i++){
		long long num=minn2/2;
		if (a[i][0]<=num&&a[i][0]!=x&&a[i][1]!=y){
			ans++;
			m-=a[i][0];
		}
	}
	ans=ans+(m/minn2)*2;
	if (m%minn2>=x) ans++;
	fout<<ans<<endl;
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
int n,m,a[100010],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=1e10;
	for(int i=0;i<n;i++){
		a[i]=read();
		int t=read();
		minn=min(minn,t+a[i]);
	}
	sort(a,a+n);
	int s=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-s)/minn*2);
		s+=a[i];
	}
	cout<<ans;
	return 0;
}
int read(){
	int ret=0,sg=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')sg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret;
}

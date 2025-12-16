#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100005],b[100005];
int read(){
	char c=getchar();int x=0;bool f=0;
	while(c>'9'||c<'0'){
		if(c=='-')f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	if(f)return -x;
	return x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
	int w=0,mi=1e18;
	for(int i=1;i<=n;i++)if(a[i]+b[i]<=mi)mi=a[i]+b[i],w=i;
	int ans=0;
	int x=a[w];
	a[w]=1e18;
	sort(a+1,a+n+1);
	ans=m/mi*2;
	if(m%mi>=x)ans++;
	for(int i=1;i<n;i++){
		m-=a[i];
		int s=i;
		s+=m/mi*2;
		if(m%mi>=x)s++;
		ans=max(ans,s);
	}
	cout<<ans;
	return 0;
}

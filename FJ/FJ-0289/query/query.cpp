#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
int a[maxn],b[maxn];
int c[maxn],d[maxn];
int dd[maxn];
int n,m,ans;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n>>m;int minn=0x7f7f7f7f;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if(minn>c[i]) minn=c[i];
	}
	
	cout<<"AFO"<<endl;
	return 0;
}

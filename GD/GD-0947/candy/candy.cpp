#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+10;
int n,m;
int f[N];

struct candy{
	int a,b,d;
}c[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>c[i].a>>c[i].b;
		c[i].d=c[i].a+c[i].b;
    }
    for(int i=1;i<=n;++i){
    	for(int j=c[i].d;j<=m;++j){
    		f[j]=max(f[j],f[j-c[i].d]+2);
		}
	}
	for(int i=1;i<=n;++i){
    	for(int j=m;j>=c[i].a;--j){
    		f[j]=max(f[j],f[j-c[i].a]+1);
		}
	}
	cout<<f[m];
	return 0;
}

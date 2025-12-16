#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL n,a[50010],q,l,r,k[50010],pre[50010];
unsigned LL ans=0,now;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		ans=0;
		now=0;
		for(int i=1;i<=n;i++){
			k[i]=-LONG_LONG_MAX;
		}
		for(int j=l;j<=r;j++){
			for(int m=j;m<=n;m++){
				for(int w=m-j+1;w<=m;w++){
					k[w]=max(k[w],pre[m]-pre[m-j]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			ans^=(unsigned LL)i*k[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}


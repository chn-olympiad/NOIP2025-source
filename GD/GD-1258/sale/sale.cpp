#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,p[5007];
struct Node{
	double a,w;
}a[5007];
bool cmp(Node x,Node y){
	return 1.0*x.a/x.w>1.0*y.a/y.w;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int ans=0;
		for(int i=1;i<=n;i++)cin>>p[i];
		for(int i=0;i<1<<n;i++){
			int x=i;
			for(int j=1;j<=n;j++){
				a[j].w=1+(x&1);
				a[j].a=p[j];
				x>>=1;
			}
			sort(a+1,a+n+1,cmp);
			/*cout<<'\n';
			for(int i=1;i<=n;i++){
				cout<<a[i].a<<' '<<a[i].w<<'\n';
			}
			cout<<'\n';*/
			x=0;
			int y=m;
			for(int i=1;i<=n;i++){
				if(y>=a[i].w){
					y-=a[i].w;
					x+=a[i].a;
				}
			}
			int mx=0;
			for(int k=0;k<1<<n;k++){
				int x=k,y=0;
				int num=m;
				for(int i=1;i<=n;i++){
					num-=a[i].w*(x&1);
					y+=a[i].a*(x&1);
					x>>=1;
					if(num<0)break;
					mx=max(mx,y);
				}
			}
			//cout<<x<<' '<<mx<<'\n';
			if(x==mx)ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}


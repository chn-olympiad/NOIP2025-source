#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=998244353;
int n,m,a[50010],p[5010];
struct node{
	int id,y;
	double x;
}b[50010];
bool cmp(node x,node y){
	return x.x==y.x?(x.y==y.y?x.id<y.id:x.y>y.y):x.x>y.x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	p[0]=1;
	for(int i=1;i<=5000;i++)p[i]=p[i-1]*2%mod;
	int t;cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(m==1){
			cout<<p[n]<<"\n";
		}else{
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					b[j].x=b[j].y=a[j];
					if(i&(1<<(j-1)))b[j].x/=2.0;
				}
				int w=m,mn1=1e9,mn2=1e9;
				int f=1;
				sort(b+1,b+1+n,cmp);
				for(int j=1;j<=n;j++){
					int x=1;
					if(b[j].x!=b[j].y)x++;
					if(w<x){
						if(w){
							int mx=1e9;
							for(int k=j+1;k<=n;k++)if(b[k].y==b[k].x){mx=b[k].y;break;}
							if(b[j].y>min(mx,mn2)+mn1)f=0;
							continue;
						}else break;
					}
					w-=x;
					if(x==1){
						if(b[j].y<mn1){
							mn2=mn1;mn1=b[j].y;
						}else if(b[j].y<mn2)mn2=b[j].y;
					}
				}
				ans+=f;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}


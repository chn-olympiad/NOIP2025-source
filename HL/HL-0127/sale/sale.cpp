#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
double a[5005];
struct Node{
	int x,z;
	double y;
}e[5005];
bool cmp(Node a,Node b){
	if(a.y!=b.y) return a.y>b.y;
	return a.x>b.x;
}
long long f[10005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m,ff=1;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1]) ff=0;
		}
		if(ff){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans*=i;
				ans%=mod;
			}
			printf("%lld\n",ans%mod);
			continue;
		}
		if(n<=40){
			int N=1<<n;
			long long sum=0,mm;
			int cnt=0;
			for(int i=0;i<N;i++){
				memset(f,0ll,sizeof f);
				sum=0,mm=m;
				bitset<40> b(i);
				for(int j=0;j<n;j++){
					if(b[j]==0){
						e[j+1].x=a[j+1];
						e[j+1].y=a[j+1];
						e[j+1].z=1;
					}
					else{
						e[j+1].x=a[j+1];
						e[j+1].y=a[j+1]/2.0;
						e[j+1].z=2;
					}
				}
				sort(e+1,e+n+1,cmp);
				for(int j=1;j<=n;j++){
					if(e[j].z<=mm){
						mm-=e[j].z;
						sum+=e[j].x;
					}
					if(!mm) break;
				}
				for(int j=1;j<=n;j++){
					for(int k=m;k>=e[j].z;k--){
						f[k]=max(f[k],f[k-e[j].z]+e[j].x);
					}
				}
				if(sum==f[m]){
					cnt++;
					cnt%=mod;
				}
			}
			printf("%d\n",cnt%mod);
			continue;
		}
	}
	return 0;
}
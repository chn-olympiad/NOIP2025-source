#include<bits/stdc++.h>
#define int long long
using namespace std;
unsigned long long tot;
int a[1001000],b[1001000],f[1010000],cnt,cnt1,i,j,tot1,n,T,x,y,k,ans; 
struct Node{
	int x,y,z;
}g[9010000];
bool cmp(Node a,Node b){
	return a.z>b.z;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for (i=1;i<=n;i++)
	  scanf("%lld",&a[i]),b[i]=b[i-1]+a[i];
	scanf("%lld",&T);
	while (T--){
		cnt=cnt1=0;
		for (i=1;i<=n;i++)
		  f[i]=-1145141919810,g[i].x=g[i].y=g[i].z=0;
		scanf("%lld%lld",&x,&y);
//		cout<<n<<endl;
		for (i=1;i<=(n-x+1);i++){
			for (j=i+x-1;j<=n;j++){
//				cout<<i<<' '<<j<<endl;
				if (j-i+1<x) continue;
				if (j-i+1>y) break;
				tot1=b[j]-b[i-1];
				g[++cnt].z=tot1;
				g[cnt].x=i;
				g[cnt].y=j;
			}
		}
//		cout<<cnt<<endl;
		sort(g+1,g+cnt+1,cmp);
		for (i=1;i<=cnt;i++){
//			cout<<g[i].x<<' '<<g[i].y<<' '<<g[i].z<<' '<<endl;
			for (k=g[i].x;k<=g[i].y;k++)
			  if (f[k]==-1145141919810) cnt1++,f[k]=g[i].z;
			if (cnt1==n) break;
		}
		tot=0;
		for (k=1;k<=n;k++){
//			cout<<f[k]<<' ';
			ans=(k*f[k]);
			tot=(tot^ans);
		}
		cout<<tot<<endl;
	}
	
}
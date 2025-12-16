#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
int c,T;
int n,m,ans;
int a[N],w[N],f[N*2];
struct node{int a,w,id;}b[N];
bool cmp(node q,node p){
	return (q.a*p.w>p.a*q.w)||(q.a*p.w==p.a*q.w&&(q.a>p.a||(q.a==p.a&&q.id<p.id)));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1) w[j]=1;
			 	else w[j]=2;
			 	b[j]={a[j],w[j],j};
			}
			sort(b+1,b+1+n,cmp);
			int tc=m,g=0,gs=0;
			for(int j=1;j<=n;j++)
			  if(b[j].w<=tc) tc-=b[j].w,g+=b[j].a,gs++;
			for(int k=0;k<=2*n;k++) f[k]=0;
			for(int j=1;j<=n;j++)
			  for(int k=n*2;k>=b[j].w;k--)
			    f[k]=max(f[k],f[k-b[j].w]+b[j].a);
			//for(int j=1;j<=n;j++) cout<<b[j].a<<" "<<b[j].w<<"  ";
			//cout<<endl<<g<<" "<<f[m]<<endl;
			//if(gs==m&&g!=f[m]) cout<<"T_T"<<endl;
			if(g==f[m]) ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964
*/

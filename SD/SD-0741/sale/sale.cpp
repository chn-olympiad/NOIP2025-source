#include<bits/stdc++.h>
#define int long long
#define rep(i,a,n) for(int i=a; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--) 
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define fre(k) freopen(k".in","r",stdin),freopen(k".out","w",stdout)
using namespace std;
const int N=5010;
int c,t,n,m,cnt,sum,f[2][N];
struct node{
	int v,p,id;
}a[N],b[N];
bool cmp(node a,node b){
	double ap=1.0*a.v/a.p,bp=1.0*b.v/b.p;
	if(ap!=bp) return ap>bp;
	if(a.v!=b.v) return a.v>b.v;
	return a.id<b.id;
}
signed main(){
	fre("sale");
	fast;cin>>c>>t;
	while(t--){
		cin>>n>>m;sum=0;
		rep(i,1,n) cin>>a[i].v,a[i].id=i;
		if(n<=10){
			rep(i,0,(1<<n)-1){
				cnt=m;int ans=0,fl=0;
				//cout<<i<<"\n";
				rep(j,1,n){
					//cout<<"i>>"<<((i>>(j-1))&1)<<"\n";
					if((i>>(j-1))&1) a[j].p=2;
					else a[j].p=1;
				}
				rep(j,1,n) b[j]=a[j];
				sort(a+1,a+n+1,cmp);
				rep(j,1,n) if(cnt-a[j].p>=0) cnt-=a[j].p,ans+=a[j].v;
				rep(j,1,n) a[j]=b[j];
				rep(j,1,n)rep(k,1,m){
					f[j&1][k]=f[(j-1)&1][k];
					if(k>=a[j].p) f[j&1][k]=max(f[j&1][k],f[(j-1)&1][k-a[j].p]+a[j].v);
				}
				//rep(j,1,n) cout<<a[j].p<<" ";cout<<"\n";
				if(ans==f[n&1][m]) sum++;
				rep(j,1,n) a[j].p=0;
				rep(j,1,2*n) f[0][j]=f[1][j]=0;
			}
			cout<<sum<<"\n";
		}
	}
	return 0;
} 

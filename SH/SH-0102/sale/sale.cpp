#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=5e3+10,mod=998244353;
struct node{int x,y;}a[2*Maxn];
int c,t,n,m,p[Maxn],tw[Maxn],i,j;
bool cmp(node xx,node yy){
	if(xx.x==yy.x) return xx.y>yy.y;
	return xx.x>yy.x;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m; 
		for(i=1;i<=n;i++) cin>>p[i];
		tw[0]=1;
		for(i=1;i<=n;i++) tw[i]=tw[i-1]*2%mod;
		if(c==18){
			cout<<tw[n]<<endl;
			continue;
		}
		if((c>=7&&c<=9)||(c>=14&&c<=15)){
			sort(p+1,p+n+1);
			bool flag=true;
			int ans=0;
			for(i=n;i>=1;i--)
			for(j=i-1;j>=1;j--)
			if(p[i]+p[j]<p[n]&&p[i]*2>p[n]) ans=(ans+tw[j-1])%mod;
			for(i=n;i>1;i--)
			if(p[i]!=p[n]&&p[i]*2>p[n]) ans=(ans+1)%mod;
			cout<<(tw[n]-ans+mod)%mod<<endl; 
			continue;
		}
		int ans=(1<<n);
		for(i=0;i<(1<<n);i++){
			int sum=0,lst=0;
			priority_queue<int>q;
			for(j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					a[j].x=2*p[j]; a[j].y=1;
				}
				else{
					a[j].x=p[j]; a[j].y=2;
				}
			}
			sort(a+1,a+n+1,cmp);
			for(j=1;j<=n;j++){
				if(a[j].y==1) a[j].x/=2;
				if(sum+a[j].y<=m){
					sum+=a[j].y;
					if(a[j].y==1){
						q.push(j);
					}
				}
				else if(a[j].y==2){
					if(sum==m-1&&m>=2&&!lst&&!q.empty()) lst=j; 
				}
			}
			int num=0;
			if(sum==m){
				if(!q.empty())
				num+=a[q.top()].x,q.pop();
				if(!q.empty())
				num+=a[q.top()].x,q.pop();
			}
			else if(sum==m-1){
				if(!q.empty())
				num+=a[q.top()].x,q.pop();
			}
			if(num&&num<a[lst].x) ans--;
		}
		cout<<ans<<endl;
	}
	return 0;
}

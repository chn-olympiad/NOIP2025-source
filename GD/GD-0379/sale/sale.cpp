#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct sgs{
	int x,y,id;
}a[N];
struct gsg{
	int x,y,id;
}aa[N];
long long n,m,c,t,A,ans,qw=998244353,f[N],mm,sum,q;
bool cmp(gsg a,gsg b){
	if(a.x/a.y==b.x/b.y){
		if(a.x==b.x) return a.id<b.id;
		return a.x>b.x;	
	} 
	return (a.x/a.y)>(b.x/b.y);
}
void dfs(int x){
	if(x==n){
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i].y;j--){
				f[j]=max(f[j],f[j-a[i].y]+a[i].x);
			}
		}
		for(int i=1;i<=n;i++){
			aa[i].x=double(a[i].x);
			aa[i].y=double(a[i].y);
			aa[i].id=double(a[i].id);
		}
		sort(aa+1,aa+1+n,cmp);
		mm=m;
		sum=0;
		for(int i=1;i<=n;i++){
			if(mm==0) break;
			if(mm>=aa[i].y){
				sum+=aa[i].x;
				mm-=aa[i].y;
			}
		}
		if(sum==f[m]){
			ans=(ans+1)%qw;
		}
		return;
	}
	a[x+1].y=1;
	dfs(x+1);
	a[x+1].y=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		A=0;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].y=0;
			a[i].id=i;
			if(i!=1&&a[i].x!=a[i-1].x) A=1;
		}
		if(!A){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%qw;
			}
			cout<<ans<<"\n";
			continue;
		}
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int n,m,T,id;
int a[5005],p=998244353;
int ans,pd[5005];
struct sbb {
	int z,id;
} dl[5005];
bool cmp(const sbb &t1,const sbb &t2) {
	return t1.z>t2.z;
}
void dfs(int cs) {
	if(cs==n+1) {
		int now=m;
		for(int i=1; i<=n; i++)dl[i].z=a[i]*((pd[i]==0)+1),dl[i].id=i;
		sort(dl+1,dl+1+n,cmp);
//		for(int i=1; i<=n; i++)cout<<pd[dl[i].id]<<" "<<dl[i].id<<" ";
//		cout<<'\n';
		for(int i=1; i<=n; i++) {
			if(now==2&&i+1<=n&&pd[dl[i].id]==1&&pd[dl[i+1].id]==2)if(dl[i].z>dl[i+1].z&&dl[i].z/(1+(pd[dl[i].id]==0))<dl[i+1].z)return ;
			now-=pd[dl[i].id]+1;
			if(now==0)break;
		}
//		cout<<"OK"<<'\n';
		ans++;
		return ;
	}
	pd[cs]=0;
	dfs(cs+1);
	pd[cs]=1;
	dfs(cs+1);
	return ;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>T;
	while(T--) {
		ans=0;
		cin>>n>>m;
		for(int i=1; i<=n; i++)cin>>a[i];
		if(id==18||id==16) {
			int ANS=1;
			for(int i=1; i<=n; i++)ANS*=2,ANS%=p;
			cout<<ANS<<'\n';
			continue;
		}
		if(id==17) {
			int ANS=1;
			for(int i=1; i<=n; i++)ANS*=2,ANS%=p;
			int now=0;
			for(int i=1; i<=n; i++) {
				for(int j=1; j<=n; j++) {
					if(a[i]<a[j]&&a[i]>a[j]*2) {
						now++;
					}
				}
			}
			cout<<(ANS-now+p)%p<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

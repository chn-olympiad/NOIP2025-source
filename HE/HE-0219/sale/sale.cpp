#include<bits/stdc++.h>
using namespace std;
long long n,m,c,t,k,ans;
bool q[5005];
const int mod=998224353;
struct node{
	long long v1,v2,num;
	double v;
}a[10005];
bool cmp(node x,node y){
	return x.v>y.v;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].v1;
			a[i].v2=1;a[i].v=a[i].v1;
			a[i+n].v1=a[i].v1;
			a[i+n].v2=2;a[i+n].v=a[i].v1/2;
			a[i].num=i;a[i+n].num=i;
		}
		sort(a+1,a+2*n+1,cmp);
		int m1=m;
		for(int i=1;i<=n;i++){
			if(a[i].v2==2&&a[i+1].v2==2){
				k++;
			}
		}
		ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%mod;
		}
		ans=(ans+mod-k)%mod;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

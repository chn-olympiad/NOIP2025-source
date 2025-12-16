#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,f[1000050],ans=0,b[500050];
struct R{
	int num;
	int val;
	float p;
	int c;
}a[500050];
bool cmp(R x,R y){
	return x.p!=y.p?x.p>y.p:x.val!=y.val?x.val>y.val:x.num<y.num;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
			a[i].num=i;
			b[i]=a[i].val;
		}
		int l=1<<n;
		for(int k=0;k<l;k++){
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++){
				a[i].val=b[i];
				int sl=(((k&(1<<(n-i)))>>(n-i))+1);
					for(int j=m;j>=sl;j--){
						f[j]=max(f[j],f[j-sl]+a[i].val);
					}
				a[i].p=double(double(a[i].val)/double(sl));
				a[i].c=sl;

			}
			sort(a+1,a+n+1,cmp);
			int cst=m,v=0;
			for(int i=1;i<=n;i++){
				if(cst>=a[i].c){
					v+=a[i].val;
					cst-=a[i].c;
				}
					
			}
			
			if(f[m]==v)
				ans=(ans+1)%998244353;

		}
	
		cout<<ans<<'\n';
	} 
	return 0;
}



#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5;
const int mod=998244353;
int ksm(int x,int y){
	if(y==1) return x;
	if(y==0) return 1;
	int mid=ksm(x,y/2);
	int awa=(mid*mid)%mod;
	if(y%2==0) return awa;
	return (awa*x)%mod;
}
int n,m,c,t,a[N],ans,f[N],fact[N],qwq[N],ksmfact[N];

int com(int x,int y){
	if(x==y) return 1;
	if(x>y) return 0;
	int tmp1=fact[y],tmp2=ksmfact[x],tmp3=ksmfact[y-x];
	int ret=(tmp1*tmp2)%mod;
	ret=(ret*tmp3)%mod;
//	cout<<x<<" "<<y<<" "<<ret<<" "<<tmp1<<" "<<tmp2<<" "<<tmp3<<endl;
	return ret;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	fact[0]=1,qwq[0]=1;
	for(int i=1;i<=5000;i++){
		fact[i]=(fact[i-1]*i)%mod;
		qwq[i]=(qwq[i-1]*2)%mod;
	}
	for(int i=0;i<=5000;i++){
		ksmfact[i]=ksm(fact[i],mod-2);
	}
	while(t--){
		cin>>n>>m;
		ans=fact[n];
		for(int i=1;i<=n;i++) cin>>a[i];
		a[n+1]=1e10;
		sort(a+1,a+n+1);
		
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				int posx=lower_bound(a+i,a+n+1,2*a[i])-a;
				int posy=upper_bound(a+i,a+n+1,a[i]+a[j])-a;
				int tot=qwq[fact[posx-posy+j]],choice=n-posx+posy-i;
				tot*=com(m-2,choice);
				tot%=mod;
		//		cout<<i<<" "<<j<<" "<<tot<<" "<<len<<" "<<choice<<endl;
				ans-=tot;
				ans%=mod;
			}
		}
		cout<<ans<<endl;
		ans=0;
	}
} 

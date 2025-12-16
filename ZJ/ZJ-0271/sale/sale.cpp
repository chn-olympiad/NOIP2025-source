#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m;
struct node{
	int x,y;
}a[100005];
int f[100005],ans,s[100005];
bool cmp(node x,node y){
	return ((x.x)*2/(x.y)==(y.x)*2/(y.y))?((x.x)>(y.x)):((x.x)*2/(x.y)>(y.x)*2/(y.y));
//	return x.x>y.x;
}
int qp(int x,int y){
	int res=1;
	while(y){
		if(y&1)(res*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return res;
}
/*
void sv1(){
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
		int q=1,f=2;
		while(a[q]==a[q+1])q++;
		while(q==1&&a[f]==a[f+1])f++;
		if(n==1)cout<<"2\n";
		else if(q==1&&f==1)cout<<qp(2,n-2)<<"\n";
		else if(q==1){
			cout<<(qp(2,f-1)-1)*qp(2,n-f)%mod<<"\n";
		}
		else{
			cout<<(qp(2,q)-q-1)*qp(2,n-q)%mod<<"\n";
		}
	}
}
*/
int solve(){
	for(int i=1;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].y;j--){
			f[j]=max(f[j],f[j-a[i].y]+a[i].x);
		}	
	}
	return f[m];
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cout<<qp(2,300);
	cin>>c>>t;
//	if((c>=7&&c<=9)||(c>=14&&c<=15))sv1();
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>s[i];
		for(int k=0;k<=(1<<n)-1;k++){
			for(int i=1;i<=n;i++)a[i].x=s[i];
			int h=m;
			for(int j=0;j<n;j++){
				if(k&(1<<j))a[n-j].y=2;
				else a[n-j].y=1;
			}
		//	for(int i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].y<<" ";cout<<"\n";
		
				int ans1=solve(),ans2=0;
				sort(a+1,a+n+1,cmp);
			//		for(int i=1;i<=n;i++)cout<<a[i].x*2/a[i].y<<" ";
				for(int i=1;i<=n;i++){
					if(h>=a[i].y){
						h-=a[i].y;ans2+=a[i].x;
					}
					if(!h)break;
				}
			//	cout<<k<<" "<<ans1<<" "<<ans2<<"\n";
				(ans+=(ans1==ans2))%=mod;
		}
		cout<<ans<<"\n";
	}	
	return 0;
}

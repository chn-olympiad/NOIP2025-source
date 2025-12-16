#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5009,Mod=998244353;
int c,t,n,m,a[N],b[N];
struct pp{
	int x,y;
	bool operator<(const pp&other){
		return (x<other.x)||(x==other.x&&y<other.y);
	}
}d[N];
void sol1(){
	int ans=0,j,k=n,u=0;
	for(int i=n-1;i>=1;i--)
		if(a[i]==a[n])u++;
		else if(2*a[i]>a[n])k=i;
		else break;
	ans=n-k-u;j=k-1;
	while(k<n&&j>=1){
		if(a[j]+a[k]>=a[n])j--;
		else{
			ans+=b[j]-1;
			k++;
		}
	}
	ans%=Mod;
	cout<<(b[n]-ans+2*Mod)%Mod<<"\n";
}
bool sol2(int x){
	int ans=0,xx=m,k=0,ans2=0,ok=0;
	for(int i=1;i<=n;i++){
		if(((x>>(i-1))&1)==0) d[i].x=a[i]*2;//=cout<<0;
		
		else d[i].x=a[i];//cout<<1;
		d[i].y=a[i];
	}
	sort(d+1,d+n+1);
	for(int i=n;i>=1;i--){
		if(xx==1&&2*d[i].y/d[i].x==2&&ok==0&&k!=0){
			ans2=ans-d[k].y+d[i].y;ok=1;//cout<<" "<<k;
		}
		if(xx>=2*d[i].y/d[i].x){
			if(2*d[i].y/d[i].x==1)k=i;
			ans+=d[i].y;//cout<<" "<<ans;
			xx-=2*d[i].y/d[i].x;
		}
	}
	//cout<<" "<<ans<<" "<<ans2;
	return ans>=ans2;
}
void sol4(){
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		if(sol2(i)){
			ans++;//cout<<":yes";
		}//cout<<endl;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);cout.tie(0);
	//ios::sync_with_stdio(0);
	cin>>c>>t;b[0]=1;
	for(int i=1;i<=N-2;i++)b[i]=2*b[i-1]%Mod;
	
	while(t--){
		cin>>n>>m;
		
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		if(m==2)sol1();
		else if(m==2*n-1)cout<<b[n]<<"\n";
		else{
			sol4();
		}
		//cout<<"ok";
	}
	return 0;
}

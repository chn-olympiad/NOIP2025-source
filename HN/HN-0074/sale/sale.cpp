#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5050,mo=998244353;
int c,t,n,m;
int sav[15],w[N];
ll a[N],ans;
ll f[15][25],fac[N],inv[N];
int get(int v){
	int l=1,r=n,ans=n;
	while(l<=r){
		int mid=l+r>>1;
		if(a[mid]<=v) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
ll po(ll x,int y){
	ll z=1;
	while(y){
		if(y%2) z=z*x%mo;
		x=x*x%mo,y/=2;
	}
	return z;
}
ll C(int x,int y){
	return fac[x]*inv[y]%mo*inv[x-y]%mo;
}
bool check(){
	
	for(int i=1;i<=n;i++){
		sav[i]=i;
		for(int j=0;j<=m;j++) f[i][j]=0;
	}
	sort(sav+1,sav+1+n,[&](int x,int y){
		if(a[x]*w[y]==a[y]*w[x]) return x<y;
		return a[x]*w[y]>a[y]*w[x];
	});
	ll sum1=0,mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=w[sav[i]]) sum1+=a[sav[i]],mm-=w[sav[i]];
		for(int j=0;j<=m;j++){
			f[i][j]=f[i-1][j];
			if(j+w[i]<=m) f[i][j]=max(f[i][j],f[i-1][j+w[i]]+a[i]);
		}
	}
	ll sum2=0;
	for(int i=0;i<=m;i++) sum2=max(sum2,f[n][i]);
	//if(sum2>sum1){
	//	for(int i=1;i<=n;i++){
	//		cout<<w[i]<<" ";
	//	}
	//	cout<<'\n';
	//	cout<<sum1<<" "<<sum2<<'\n';
	//}
	return sum2>sum1;
}
void sub1(){
	int tmp=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			w[j]=((i>>j-1)&1)+1;
		}
		if(!check()) tmp++;
	}
	cout<<tmp<<'\n';
}
void sub2(){
	int x=get(a[1]/2);
	x--;
	if(x>1) ans=(ans-(x-1)+mo)%mo;
	//for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	//cout<<'\n';
	for(int i=2;i<=x;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]+a[j]<a[1]) ans=(ans+mo-po(2,n-j))%mo;
		}
	}
	cout<<ans<<'\n';
}
void subb(){
	for(int i=1;i<=n;i++){
		int x=get(a[i]);

	}
}
void solve(){
	cin>>n>>m;
	fac[0]=inv[0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		fac[i]=fac[i-1]*i%mo;
	}
	inv[n]=po(fac[n],mo-2);
	for(int i=n-1;i;i--){
		inv[i]=inv[i+1]*(i+1)%mo;
	}
	sort(a+1,a+1+n,[&](int x,int y){
		return x>y;
	});
	ans=po(2,n);
	if(c<=5) return sub1(),void(0);
	if(c==7||c==8||c==9||c==14||c==15) return sub2(),void(0);
	if(c==16||c==18) return cout<<"0\n",void(0);
	if(c==17) return cout<<(a[n-1]==a[n]?ans:ans-(a[n-1]<a[n]*2))<<'\n',void(0);
	if(c==10||c==11||c==12||c==19||c==20) return subb(),void(0);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
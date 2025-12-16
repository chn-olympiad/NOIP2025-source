#include<bits/stdc++.h>
#define ll long long
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define tfile(x) freopen(x".in","r",stdin)
#define afile(x) freopen(x".in","r",stdin),freopen(x".ans","w",stdout)
using namespace std;
const int N=5005,mod=1e9+7;
int n,m,a[N],ans,b1[N],b2[N],px[N],C[N][N];
int add(int x,int y){x+=y;if(x>=mod)x-=mod;return x;}
int F(int x,int y,int a,int b){
	int sum=0;
	while(y<=x&&b<=a)sum=add(sum,(ll)C[x][y]*C[a][b]%mod),y++,b++;
	return sum;
}
int solve(int x){
	int c1=0,c2=0,ans=0;
	for(int i=1;i<=n;i++)if(i>x){
		if(a[i]*2>a[x])b1[++c1]=a[i];
		else b2[++c2]=a[i];
	}
	int c=(m-1-(x-1)*2);
	if(c>0){
		int R=1;
		for(int i=1;i<=c1;i++){
			while(R<=c2&&b1[i]+b2[R]>=a[i])R++;
			if(b1[i]<a[x])ans=add(ans,(ll)F(x-1,0,i-1,c-1)*px[c2+1-R]%mod);
		}
	}else{
		int R=1;
		for(int i=1;i<=c1;i++){
			while(R<=c2&&b1[i]+b2[R]>=a[i])R++;
			if(b1[i]<a[x])ans=add(ans,(ll)F(x-1,1-c,i-1,1)*px[c2+1-R]%mod);
		}
	}
	return ans;
}
void solve(){
	cin>>n>>m,ans=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n,greater<int>());
	for(int i=1;i<=n;i++)ans=add(ans,solve(i));
	cout<<(px[n]-ans+mod)%mod<<'\n';
}
int main(){
	file("sale");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int o,T;cin>>o>>T;
	px[0]=1;
	for(int i=1;i<=5000;i++)px[i]=(px[i-1]<<1)%mod;
	for(int i=0;i<=5000;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)C[i][j]=add(C[i-1][j],C[i-1][j-1]);
	}
	while(T--)solve();
	return 0;
}

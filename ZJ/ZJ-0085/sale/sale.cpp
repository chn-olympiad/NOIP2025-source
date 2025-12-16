#include<bits/stdc++.h>
using namespace std;
const int P=998244353;
int tp,n,T,a[5005],c[5005][5005],pw[5005],m,pre[5005][5005];
bool cmp2(int x,int y){
	return x>y;
}
int calc(int x,int l,int r){
	l=max(l,0),r=min(r,x);
	if(l>r)return 0;
	if(!l)return pre[x][r];
	return (pre[x][r]+(P-pre[x][l-1])%P)%P;
}
void solve(){
	cin>>n>>m;int ans=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	a[n+1]=0;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		int l=1,r=0;
		for(int j=i+1;l<i&&j<=n+1;j++){
			while(r+1<i&&a[r+1]>a[i]+a[j])r++;
			while(l<=i&&a[l]>=2*a[i])l++;
			//int sum=0;
			//for(int k=l;k<=r&&k<=m;k++)sum=(sum+c[i-2][m-k-1])%P;
			ans=(ans+1ll*calc(i-2,m-min(r,m)-1,m-l-1)*pw[max(0,n-j)]%P)%P;
		}
	}
	cout<<((pw[n]-ans)%P+P)%P<<endl;
}
void init(int n){
	c[0][0]=pw[0]=1;
	for(int i=1;i<=n;i++){
		pw[i]=2ll*pw[i-1]%P,c[i][0]=1;
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%P;
	}
	for(int i=0;i<=n;i++){
		pre[i][0]=c[i][0];
		for(int j=1;j<=i;j++)pre[i][j]=(pre[i][j-1]+c[i][j])%P;
	}
}
signed main(){
	//system("fc sale.out sale11.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>tp>>T;init(5000);
	while(T--)solve();
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,Mod=998244353;
int s[N],c[N][N],pw[N]={1};
int getc(int x,int y){
	if(x<0 || x>y)return 0;
	return c[x][y];
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;
	c[0][0]=1;
	for(int j=1;j<=5000;j++){
		for(int i=0;i<=j;i++){
			if(i==0)c[i][j]=1;
			else c[i][j]=(c[i-1][j-1]+c[i][j-1])%Mod;
		}
	}
	for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%Mod; 
	while(T--){
		int n,m,ans=0;cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>s[i];
		sort(s+1,s+1+n);
		if(n==1 || m==1){cout<<pw[n]<<'\n';continue;}
		for(int i=n;i>=2;i--){
			int l=-1,r=i-1;
			while(2*s[r]>s[i] && l<r){
				while(s[l+1]+s[r]<s[i] && l+1<r)l++;
				if(l==-1){r--;continue;}
				int num=0;
				num+=getc(m-2-n+i,n-r-1);num%=Mod;
				num*=pw[l];num%=Mod;
				ans+=num;ans%=Mod;
				r--;
			}
		}
		cout<<(pw[n]-ans+Mod)%Mod<<'\n';
	}
	return 0;
}


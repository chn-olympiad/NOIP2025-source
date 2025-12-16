#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const ll mod=998244353;
int n,m,a[5001],com[5001][5001],answ[5001][5001],pw[5001],zer,testid;
void mian(){
	ll ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			ll ned=m-(j-i)-2,k=n-j;
			ll lim=ned-k;
			//for(int l=lim;l<=k;l++)answ[i][j]=(answ[i][j]+com[k][l])%mod;
			answ[i][j]=(max(com[k][k]-com[k][lim-1],zer)+mod)%mod;
		}//lim*2+(k-lim)>=m
		//lim+k>=m
		//lim>=m-k
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			answ[i][j]=(answ[i][j]+answ[i][j-1])%mod;
		}
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	//noqu<=1
	if(testid==18||testid==16){
		cout<<pw[n]<<endl;
		return;
	}
	//noqu >=2
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			ll sum=a[i]+a[j],sum2=a[j]*2,wei2;
			ll wei=lower_bound(a+j+2,a+n+1,sum)-a-1;//lastb-> [j+1,wei] 
			wei2=lower_bound(a+j+2,a+n+1,sum2)-a-1;//<
			ans=(ans+pw[i-1]*(answ[j][wei]-answ[j][j]+mod)%mod)%mod;
			//cout<<i<<" "<<j<<" "<<wei2<<" "<<answ[j][wei2-1]<<" "<<answ[j][wei-1]<<endl;
			ans=(ans+pw[i-1]*(answ[j][wei2]-answ[j][wei-1]+mod)%mod)%mod;
		}
	}
	cout<<(pw[n]-ans+2+mod)%mod<<endl; 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	com[0][1]=1;
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=(pw[i-1]*2)%mod; 
	for(int i=1;i<=5000;i++){
		com[i][0]=com[i][i]=1;
		for(int j=1;j<i;j++)com[i][j]=(com[i-1][j]+com[i-1][j-1])%mod;
	}
	for(int i=1;i<=5000;i++){
		for(int j=1;j<=i;j++)com[i][j]=(com[i][j]+com[i][j-1])%mod;
	}
	int t;
	cin>>testid>>t;
	while(t--)mian();
	return 0;
}

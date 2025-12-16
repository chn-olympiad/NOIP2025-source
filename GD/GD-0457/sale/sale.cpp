#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,w[11];
struct Node{
	int index,i;
};
bool cmp(Node x,Node y){
	if(x.i!=y.i) return x.i>y.i;
	else return w[x.index]>w[y.index];
}
bool cmp1(int x,int y){
	return x>y;
}
int pow1[5005]={1};
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<5005;i++){
		pow1[i]=(pow1[i-1]*2)%998244353;
	}
	while(t--){
		int n,m,a[5005];
		cin>>n>>m;
		for(int i=0;i<n;i++) cin>>a[i];
		if(c<=5){
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int i1=0;i1<11;i1++) w[i1]=1;
				Node xjb[11];
				int j=i,j1=0;
				while(j>0){
					w[j1]+=j%2;
					j/=2;
					j1++;
				}
				int dp[21]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
				for(int i1=0;i1<n;i1++){
					for(int i2=m;i2>0;i2--){
						if(i2>=w[i1]){
							dp[i2]=max(dp[i2],dp[i2-w[i1]]+a[i1]);
						}
					}
				}
				for(int i1=0;i1<n;i1++){
					xjb[i1].i=a[i1];
					if(w[i1]==1) xjb[i1].i*=2;
					xjb[i1].index=i1;
				}
				sort(xjb,xjb+n,cmp);
				int ans1=0,ans2=dp[m],i1=0,m1=m;
				while(m1>0&&i1<n){
					if(w[xjb[i1].index]<=m1){
						m1-=w[xjb[i1].index];
						ans1+=a[xjb[i1].index];
					}
					i1++;
				}
				if(ans1==ans2) ans++;
			}
			cout<<ans<<endl;
		}
		if(c==16||c==18) cout<<pow1[n]<<endl;
		if((7<=c&&c<=9)||c==14||c==15){
			sort(a,a+n,cmp1);
			int ans=0;
			for(int i=1;i<n&&a[i]*2>a[0];i++){
				for(int j=i+1;j<n;j++){
					if(a[j]+a[i]<a[0]){
						ans=(ans+pow1[n-j-1])%998244353;
					}
				}
				ans=(ans+1)%998244353;
			}
			cout<<(pow1[n]+998244353-ans)%998244353<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

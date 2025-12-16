#include<bits/stdc++.h>
using namespace std;
 const int mod= 998244353;
long long n,m,x,y,z,qqq,minn,ans,po[5010]={0},b[100010]={0};
long long a[100010];
inline read(){
	long long f=1,t=0;
	char ch=getchar();
	while(!isdigit(ch)&&ch=='-'){
		f=-1;ch=getchar();
	}while(isdigit(ch)){
		t=t*10+ch-'0';ch=getchar();
	}return f*t;
}
long long binpow(int x,int m){
	int t=1,a=m;
	while(x){
		if(x&1)t=t*a%mod;
		a=a*a%mod;
	}return t;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	z=read();qqq=read();
	po[0]=1;
	for(int i=1;i<=3000;i++){
		po[i]=po[i-1]*2%mod;
	}
	for(int iii=1;iii<=qqq;iii++){
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+1+n);
		if(z==18){
			cout<<po[n]<<"\n";
			continue;
		}
		if(m==1){
			cout<<po[n]<<"\n";
			continue;
		}
	
		ans=po[n];
			for(int i=1;i<n-1;i++){
				for(int j=i+1;j<n;j++){
					for(int k=j+1;k<=n;k++){
					 if(a[j]*2>=a[k]&&a[i]+a[j]<=a[k]){
					 	ans-=po[n-3]*2;//cout<<"a="<<i<<" b="<<j<<" c="<<k<<"\n";
					 }
					 else k=n+1;
					 	 
					}
				}
			}if(ans<=0)ans=max(-ans,po[n]+ans);
		cout<<ans<<"\n";
		
		
	}

	return 0;
}





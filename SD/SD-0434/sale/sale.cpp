#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
int c,t;
long long n,m;
int a[N];
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
long long ksm(int x,int p)
{
	if(p==0){
		return 1;
	}
	long long res=ksm(x,p>>1);
	res=(res*res)%mod;
	if(p&1){
		res=(res*x)%mod;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	c=read();t=read();
	while(t--){
		n=read();m=read();
		int idx=0;
		int maxnum=1;
		int num=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]>a[idx]){
				idx=i;
				maxnum=1; 
			}
			else if(a[i]==a[idx]){
				maxnum++;
				a[i]=0;
			}
		}
		for(int i=1;i<idx;i++){
			if(a[i]>=a[idx]*1.0/2){
				num++;
			}
		}
		for(int i=idx+1;i<=n;i++){
			if(a[i]>a[idx]*1.0/2){
				num++;
			}
		}
		long long ans=ksm(2,n-maxnum-num);
		if(num>=1){
			ans=(ans*num)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

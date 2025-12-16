/*
考虑到一件定价为2的物品时价格为1
且上一件定价为1的物品的原价+下一件定价为的物品的原价<该物品的价格 
此时失败 
*/ 
#include<bits/stdc++.h>
using namespace std;
const int N=5010;
long long Mod=998244353;
int c,t;
int n,m;
int a[N],k[N];
long long quick2(int a){
	long long ans=1,res=2;
	while(a){
		if(a%2)
			ans=ans*res%Mod;
		a/=2;
		res=res*res%Mod;
	}
	return ans%Mod;
}
void work(){
	scanf("%d %d",&n,&m);
	long long ans=quick2(n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		k[i]=n-(lower_bound(a+1,a+n+1,a[i]/2+1)-a);
	if(m==2)
		for(int i=n-1;i>=n-k[1];i--){
			int flag=1;
			for(int j=n-k[1]-1;j>=1&&flag;j--){
				if(a[j]+a[i]<=a[1])
					flag=0;
				else
					ans=ans+Mod-(quick2(j-1))%Mod;
			}
		}
	printf("%lld\n",ans%Mod);
			
}
int main(){
	freopen("sale4.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--)
		work();
	return 0;
} 

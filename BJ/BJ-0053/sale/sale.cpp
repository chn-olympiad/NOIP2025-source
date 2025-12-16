#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int c,t;
int n,m;
int a[N],tmp,cnt1;
long long ans;
double b[N];
void fun1(){
	//0=1,1=2
	for(int i=0;i<=(1<<n)-1;i++){
		for(int j=1;j<=n;j++){
			if((i>>(j-1))&1){
				b[j]=a[j]/2;
			}else{
				b[j]=a[i];
			}
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		tmp=-1;
		cnt1=0;
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(tmp==-1) tmp=a[i];
			if(a[i]==tmp) cnt1++; 
		}
		if(n==cnt1){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
			}
			ans=ans%998244353;
			printf("%lld\n",ans);
			continue;
		}
		if(n<=40){
			//fun1();
			ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
			}
			ans=ans%998244353;
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}

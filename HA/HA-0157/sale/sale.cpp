#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int n,a[5010],ha[5010],m,c,t,ansm,ans,I,b;
	scanf("%d%d",&c,&t);
	while(t){
		I=1;
		scanf("%d%d",&n,&m);
		ansm=1,ans=0;
		for(int i=0;i<n;i++){
			ansm*=2;
			ansm=ansm%998244353;
		}
		b=0;
		for(int i=0;i<n;i++){
			scanf("%d",&a[i]);
			if(i!=0){
				if(a[i]!=a[i-1]){
					I=0;
				}
			}
			b++;
		}
		if(I==1){
			printf("%d\n",ansm);
		}
		if(m==2){
			sort(a,a+b);
			for(int i=0;i<n;i++){
				ha[i]=a[i];
			}
			for(int i=0;i<n;i++){
				a[i]=ha[n-i-1];
			}
			if(a[0]>2*a[1]){
				ans=0;
			}else{
				ans=1;
				for(int i=2;i<n;i++){
					if(a[0]>(a[1]+a[i])){
						for(int c=0;c<n-i;c++){
							ans*=2;
							ans=ans%998244353;
						}
						break;
					}
				}
			}
			printf("%d\n",ansm-ans);
		}
		t--;
	}
	return 0;
}

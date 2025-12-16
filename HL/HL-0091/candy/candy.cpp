#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long b[N],c[N],m,n,a[N],d,f,g,h,k;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		long long x,y;
		scanf("%lld%lld",&x,&y);
		a[i]=x+y;
		b[i]=x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	long long a1=0;
	for(int i=1;i<=n;){
		if(m>=a[1]){
			if(b[i]+b[i+1]<=a[1]&&i+1<=n){
			
				m-=b[i]+b[i+1];	
		
				i+=2;
				a1+=2;
				
			}
			else{
	
				a1+=m/a[1]*2;
				m%=a[1];
		}
		}
		else{
		//	cout<<b[i]<<endl;
			if(b[i]<=m){
				m-=b[i];
				i++;
				a1++;
			}
			else{
				printf("%lld",a1);
				return 0;
			}
		}
		h=i;
	}
	printf("%lld",a1);

	return 0;
}

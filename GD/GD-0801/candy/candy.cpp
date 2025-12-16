#include<iostream>
#include<algorithm>
using namespace std;
long long n,m;
long long x[10005],y[10005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (long long i=1;i<=n;i++)
		scanf("%lld%lld",&x[i],&y[i]);
	long long ans=0;
	if (n==1){
		while (m)
			if (ans%2==0&&m>=x[1]){
				m-=x[1];
				ans++;
				if (m<y[1])
					break;
			}
			else if (ans%2==1&&m>=y[1]){
				m-=y[1];
				ans++;
				if (m<x[1])
					break;
			}
			else
				break;
		printf("%lld",ans);
		return 0;
	}
	if (n==2){
		if ((x[1]+y[1])<=(x[2]+y[2])){
			while (m)
				if (ans%2==0&&m>=x[1]){
					m-=x[1];
					ans++;
					if (m<y[1])
						break;
				}
				else if (ans%2==1&&m>=y[1]){
					m-=y[1];
					ans++;
					if (m<x[1])
						break;
				}
				else
					break;
			long long num=0;
			while (m)
				if (num%2==0&&m>=x[2]){
					m-=x[2];
					ans++,num++;
					if (m<y[2])
						break;
				}
				else if (num%2==1&&m>=y[2]){
					m-=y[2];
					ans++,num++;
					if (m<x[2])
						break;
				}
				else
					break;
			printf("%lld",ans);
			return 0;
		}
		else{
			while (m)
				if (ans%2==0&&m>=x[2]){
					m-=x[2];
					ans++;
					if (m<y[2])
						break;
				}
				else if (ans%2==1&&m>=y[2]){
					m-=y[2];
					ans++;
					if (m<x[2])
						break;
				}
				else
					break;
			long long num=0;
			while (m)
				if (num%2==0&&m>=x[1]){
					m-=x[1];
					ans++,num++;
					if (m<y[1])
						break;
				}
				else if (num%2==1&&m>=y[1]){
					m-=y[1];
					ans++,num++;
					if (m<x[1])
						break;
				}
				else
					break;
			printf("%lld",ans);
			return 0;
		}
	} 
	sort(x+1,x+1+n);
	sort(y+1,y+1+n);
	ans=m/x[1];
	printf("%lld",ans);
	return 0;
} 

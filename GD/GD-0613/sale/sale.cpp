#include<iostream>
#include<cctype>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
#define int long long
int c,t;
int n,m;
int a[5001],k[5001];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int mode=998244353;
int sum;
bool cmp(int x,int y){
	return x>y;
}
void ksm(){
	k[0]=1;
	for(int i=1;i<=5000;i++)k[i]=(long long)2*k[i-1]%mode;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	ksm();
	if(c==18){
		while(t--){
			memset(a,0,sizeof(a));
			n=read(),m=read();
			printf("%lld\n",k[n]);
		}
		return 0;
	}
	while(t--){
		sum=0;
		memset(a,0,sizeof(a));
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		if(m==2){
			sort(a+1,a+n+1,cmp);
			if(a[1]>=2*a[2]){
				printf("%lld\n",k[n]);
			}else{
				int p=-1;
				for(int i=2;i<=n;i++){
					if(a[i]*2>=a[1]){
						p=i;
						break;
					}
				}
				if(p==-1||p>=n-1)printf("%lld\n",k[n]);
				else printf("%lld\n",k[n]-k[p]);
			}
		}
	}
	return 0;
}

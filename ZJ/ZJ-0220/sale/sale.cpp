#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int maxn=5e4+100,p=998244353;
int read(){
	int k=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}
int n,m,a[maxn],tw[maxn];
struct node{
	int yu,xi;//原价，现价 
}b[maxn];
			int dp[51][maxn],w[maxn],c[maxn];
bool cmp(int a,int b){
	return a>b;
}
bool bi(node a,node b){
	if(a.yu*b.xi!=b.yu*a.xi){
		return a.yu*b.xi>b.yu*a.xi;
	}
	return a.yu>b.yu;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int d,T;
	d=read();
	T=read();
	tw[0]=1;
	for(int i=1;i<=5001;i++){
		tw[i]=tw[i-1]*2;
		tw[i]%=p;	
	}
	while(T--){
		n=read();
		m=read();
		bool f=1;
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]!=a[i-1]&&i!=1){
				f=0;
			}
		}
		if(n<=15){
			int sum=0;
			for(int s=0;s<(1<<n);s++){
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++){
					b[i].xi=b[i].yu=0;
				}
				int m1=m;
				for(int i=0;i<n;i++){
					w[i+1]=a[i+1];
					b[i+1].yu=a[i+1];
					if((1<<i)&s){
						b[i+1].xi=c[i+1]=2;
					}else{
						b[i+1].xi=c[i+1]=1;
					}
//					cout<<a[i+1]<<" "<<c[i+1]<<endl;
				}
				for(int i=1;i<=n;i++){
					for(int j=1;j<=m;j++){
						if(j>=c[i]){
							dp[i][j]=max(dp[i-1][j],dp[i-1][j-c[i]]+w[i]);
						}else{
							dp[i][j]=dp[i-1][j];
						}
					}
				}
				int num=dp[n][m],ans=0;
//				for(int i=1;i<=n;i++){
//					for(int j=2;j<=n;j++){
//						if(bi(b[j],b[j-1])){
//							node l=b[j-1];
//							b[j-1]=b[j];
//							b[j]=l;
//						}
//					}
//				}
				sort(b+1,b+n+1,bi);
				for(int i=1;i<=n;i++){
					if(m1>=b[i].xi){
						ans+=b[i].yu;
						m1-=b[i].xi;
					}
				}
				if(ans==num){
					sum++;
				}
			}
			printf("%lld\n",sum);
			continue;
		}
		sort(a+1,a+n+1,cmp);
		if(f){
			printf("%lld\n",tw[n]);
			continue;
		}
		if(m==2){
			int num=0,ans=0;
			if(a[1]>=a[2]*2){
				printf("%lld\n",tw[n]);
				continue;
			}
			int j=n;
			for(int i=2;i<=n;i++){
				if(2*a[i]>=a[1]){
					while(i<j){
						if(a[i]+a[j]>=a[1]){
							break;
						}
						j--;
					}
					ans+=(tw[j-i]-1)*tw[n-j]%p;
					ans%=p;
					num++;
				}else{
					break;
				}
			}
			printf("%lld\n",(tw[n-1]+tw[n-num]+ans)%p);
			continue;
		}
		printf("%lld\n",tw[n]);
		if(m==2*n-2){
			
			continue;
		}
	}	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

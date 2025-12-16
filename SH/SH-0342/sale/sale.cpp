#include<bits/stdc++.h>
using namespace std;
int ans=0;
const int MAXN=5001;
int a[MAXN];bool b[MAXN];
int c[MAXN];
int n,m;
struct bc{
	int c;
	bool b;
};

int dfs(int x){
	if(x>n)return 0;
	if(x==n){
		int mm=m;
		for(int i=1;i<=n;i++){
			if(b[i]){
				c[i]=a[i];
			}else{
				c[i]=a[i]*2;
			}
		}
		sort(c+1,c+1+n);
		int now=0;
		for(int i=1;i<=n;i++){
			if(mm>=(int)(b[i])+1){
				mm-=(int)(b[i])+1;
				now+=x;
			} 
		} 
	}
	for(int i=0;i<=1;i++){
		b[i]=i;//0为1元，1为2元 
	}
}
int mi(int x){
	int y=1;
	for(int i=1;i<=x;i++){
		y*=2;
		y%=998244353;
	}
	return y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		bool flag1=1,flag2=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1])flag1=0;
			if(a[i]<=500000000)flag2=0;
		}sort(a+1,a+n+1);
		if(m==2){
			ans+=mi(n);
			int posy=0;
			for(int i=n-1;i>=1;i--){
				if(a[i]*2>a[n]){
					for(int j=i-1;j>=0;j--){
						if(a[i]+a[j]<a[n]){
							ans=(ans+998244353-mi(j))%998244353;
							break;
						}
					}
				}
			}
			
		}else if(flag1){
			ans=mi(n);
		}else if(m==2*n-1){
			ans=mi(n);
		}else if(m==2*n-2){
			ans+=mi(n);
			if(a[1]*2>a[2]&&a[1]<a[2])ans=(ans+998244353-1)%998244353;
//			for(int i=1;i<=n;i++){
//				for(int j=i+1;j<=n;j++){
//					if(a[i]*2>a[j]){
//						ans=(ans+998244353-mi(j))%998244353;
//					}
//				}
//			}
		}else if(flag2){
			;
		}
		cout<<ans<<endl;
	} 
	return 0;
} 

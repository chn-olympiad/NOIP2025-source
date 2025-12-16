#include<bits/stdc++.h>
#define ls (x*2)
#define rs (x*2+1)
#define mid ((tl+tr)/2)
#define N 50010
#define mo 18446744073709551616
using namespace std;

int a[N];
int read(){
	int x;
	scanf("%d",&x);
	return x;
}
signed main(){
	freopen("query.in","r",stdin);
//	freopen("query.in","r",stdin);//测试用,记得删除 
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]=a[i]+a[i-1];//前缀 
	}
	int q=read();
	for(int i=1;i<=q;i++){
		int lenmi=read(),lenma=read();
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){//md 退化成前缀和了 
			int ma=INT_MIN;
			for(int l=j-lenma+1;l<j;l++){
				for(int r=j;r<=l+lenma-1;r++){
					if(!( (r-l+1)>=lenmi&&(r-l+1)<=lenma&&j>=l&&j<=r ) )continue ;
					ma=max(ma,a[r]-a[l-1]);
				}
			}
			if(j==1)ans=ma*j;
			else{
				ans=ans^(ma*j);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}


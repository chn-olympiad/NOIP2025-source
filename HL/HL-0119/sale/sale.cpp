#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[114514];
const int p=998244353;
int qp(int a,int b){
	if(b==0) return 1;
	if(b==1) return a%p;
	int x=qp(a,b/2);
	if(b%2==0) return (x*x)%p;
	return (((x*x)%p)*a)%p;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		if(m==1||m==2*n-1){
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qp(2,n)<<"\n";
			continue;
		}
		else if(m==2*n-2){
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+n+1);
			if(a[1]+a[2]<a[n]) cout<<qp(2,n)<<"\n";
			else cout<<qp(2,n)-1<<"\n";
			continue;
		}
		else if(m==2){
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1);
			int numda=0,numdeng=0;
			int cha=0;
		//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		//	cout<<"\n";
			for(int i=n-1;i>=1;i--){
				if(2*a[i]>a[n]){
					int aa=0;
					for(int j=i-1;j>=1;j--){
						if(a[j]+a[i]<a[n]) aa++;
					}
					cha=(cha+qp(2,aa))%p;
		//			cout<<cha<<"\n";
				}
			}
			
			int ans=((qp(2,n)-cha)%p+p)%p;
			cout<<ans<<"\n";
			continue;
		}
		else{
			for(int i=1;i<=n;i++) cin>>a[i];
		} 
	}
}
/*
1 1
5 2
569094884 314776864 314776864 284547442 254318020 
2         1          2        2         2

1 1
5 2
707474046 384461657 357654786 353737023 349819260
          .         .
*/

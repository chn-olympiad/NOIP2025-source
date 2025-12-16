#include<bits/stdc++.h>
using namespace std;
const int N=5010;
long long c,t,n,m;
long long a[N],f[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int h=1;h<=t;h++){
		memset(a,0,sizeof(a));
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]*2>a[j]) m++;
			}
		}
		cout<<pow(2,n)-m;
	}
	return 0;
} 

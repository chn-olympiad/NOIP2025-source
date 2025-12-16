#include<bits/stdc++.h>
using namespace std;
int n,xi,yi;
long long summin=1e9+10;
long long m,ans;
int a[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%ld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&xi,&yi);
		if(xi+yi<summin){
			summin=xi+yi;
		}
		a[i]=xi;
	}
	sort(a+1,a+n+1);
	ans=m/summin*2; 
	m=m%summin;
	for(int i=1;i<=n;i++){
		if(a[i]<=m){
			m-=a[i];
			ans++;
		}
		else{
			break;
		}
	}
	printf("%ld\n",ans);
	return 0;
} 

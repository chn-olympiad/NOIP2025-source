#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int a[5010];
bool cmp(int x,int y){
	return x>y;
}
int ans;
long long e(int x){
//	cout<<x<<endl;
	if(x==0)
		return 1;
	else if(x==1)
		return 2;
	else{
		return e(x/2)*e(x-(x/2))%998244353;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		sort(a+1,a+n+1,cmp);
		if(m==2){
			int s=1;
			for(int i=2;i<=n;i++){
				if(a[i]<a[1]/2){
					s=i;
					break;
				}
			}
//			cout<<s<<" ";
			ans=(((s-1)*(s-2)%998244353)/2*e(s-2)%998244353*e(n-s+1)%998244353)+e(n-1);
			ans%=998244353;
			cout<<ans%998244353<<endl;
		}
	}



	return 0;
}


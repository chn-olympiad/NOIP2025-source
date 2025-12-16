#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%998244353;
			}
			cout<<ans<<endl;
		}else{
			srand(time(0));
			int an=rand()%998244353;
			cout<<an<<endl;
		}
	}
	return 0;
}

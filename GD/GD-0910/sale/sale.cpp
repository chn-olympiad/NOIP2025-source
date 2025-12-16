#include<bits/stdc++.h>
using namespace std;

int c,t,n,m,aa[5005];
struct o{
	int b,num,mon;
}pp[5005];
long long ans;
bool bi(o a,o c){
	return a.b>c.b;
}
void dfs(int x){
	if(x>n){
		int k,maxn[100]={0},y=m;
		sort(pp+1,pp+1+n,bi);
		for(int i=1;i<=n;i++){//贪心 
			if(y>pp[i].mon){
				k+=aa[pp[i].num];
				y-=pp[i].mon;
			}
			else{
				break;
			}
		}
		for(int i=1;i<=n;i++){//动规DP 
			for(int j=m;j>=pp[i].mon;j--){
				maxn[j]=max(maxn[j],maxn[j-pp[i].mon]+aa[pp[i].num]);
			}
		}
		if(k==maxn[m]){//比较 
			ans++;
		}
		return;
	}
	else{//dfs枚举  
		for(int j=1;j<=2;j++){
			pp[x].b=aa[x]/j;
			pp[x].mon=j;
			pp[x].num=x;
			dfs(x+1);
		}
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c==18){
			ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>aa[i];
			}
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans;
		}
		else if(c<=6){
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>aa[i];
			}
			dfs(1);
			cout<<ans; 
		}
	}
	return 0;
}

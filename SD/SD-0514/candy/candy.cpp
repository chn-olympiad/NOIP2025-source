#include<bits/stdc++.h>
#define ll long long
//N 4000010
using namespace std;
ll tot,m,f[4001000],c[4000010],w[4000100];
int n;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i =1;i<=n;i++){
		//zuihaoshi longlong
		ll shu1,shu2;
		scanf("%lld%lld",&shu1,&shu2);
		w[++tot]=shu1,c[tot]=1;
		//ÒÔÏÂÊÇerjinzhichaifen
		ll num=m/(shu1+shu2);
		int tmp=0;
		while(num){
			if(num&1){
				w[++tot]=(shu1+shu2)*(1<<tmp);
				c[tot]=(1<<tmp)<<1;
			}	
			num>>=1;tmp++;
		} 
	}
	//paoyixiabeibao
//	for(int i=1;i<=tot;i++)cout<<w[i]<<" "<<c[i]<<endl;
	for(int i =1;i<=tot;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+c[i]);
		}
	}
	printf("%lld",f[m]);
	return 0;
} 
/*
2 10
4 1
3 3
-----
3 15
1 7
2 3
3 1
*/


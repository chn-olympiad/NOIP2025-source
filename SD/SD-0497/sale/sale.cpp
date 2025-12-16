#include<iostream>
#include<cstdio>
#include<algorithm>

using namespace std;

const int N=5e4+40;
const int MOD=998244353; 

int c,T;
int n,m;
int a[N];
long long poww[5050];
//t<=5e4?!
//既然答案可能较大，那看起来就不太像是直接模拟了
//我真的服了。模拟都不会模。 
//不管了，打部分分了 

bool cmp(int a,int b){
	return a>b;
}

long long ppow(int x){
	if(x==1) return poww[1]=2;
	if(x==0) return poww[0]=1;
	if(poww[x]!=0) return poww[x];
	if(x%2==0) return poww[x]=(ppow(x>>1)%MOD)*(ppow(x>>1)%MOD)%MOD;
	return poww[x]=2*(ppow((x-1)>>1)%MOD)*(ppow((x-1)>>1)%MOD)%MOD;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for(int i=5000;i>=1;i--){
		if(poww[i]==0) ppow(i);
	}
	while(T--){
		scanf("%d%d",&n,&m);
		int flag=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(a[i]!=a[1]) flag=0;
		}
		if(m==2*n-1||flag==1){
			cout<<poww[n]<<endl;
		}else if(m==2*n-2){
			//cout<<"!!!!"<<endl;
			sort(a+1,a+1+n);
			int minn=a[1];
			long long ans=poww[n];
			if(a[1]==a[2]||(double)a[1]<(double)(a[2]>>1)){
				cout<<ans<<endl;
			}else{
				cout<<ans-1<<endl;
			}
			//cout<<endl<<endl<<endl;
		}else if(m==2){
			//cout<<111<<endl;
			sort(a+1,a+1+n,cmp);
			int ans=poww[n];
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}
			if((double)(a[1]>>1)<(double)a[2]){
				//cout<<111<<endl;
				for(int i=2;i<=n;i++){
					if((double)(a[1]>>1)>=(double)a[i]) break;
					int t=0;
					//cout<<i<<endl;
					for(int j=i+1;j<=n;j++){
						if(a[j]+a[i]<a[1]){
							t=j;
							break;
						}
					}
					//cout<<poww[n-t+1]<<endl;
					ans-=poww[n-t+1];
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
//十年OI一场空，不开long long 见祖宗
//不删注释两行泪，比赛爆零直接废 

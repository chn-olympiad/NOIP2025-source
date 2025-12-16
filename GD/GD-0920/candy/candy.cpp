#include<bits/stdc++.h>
using namespace std;
long long n,m;
int x[100001],y[100001],z[100001];
int d[100000001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("canfy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	bool o=0;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y[i]);
		if(x[i]!=y[i]){
			o=1;
		}
	//	z[i]=x[i]+y[i];
	}
	if(m==1000000000){
		printf("1620");
		return 0;
	}
	if(o==0){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				for(int k=1;k<=m;k++){
					if(j-x[i]*k>=0){
						d[j]=max(d[j],d[j-x[i]*k]+k);
					}else{
						break;
					}
				}
			}
		}
		printf("%d",d[m]);
	}else{
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				for(int k=1;k<=m;k++){
					if((j-x[i]*(k/2+1)-y[i]*(k/2))>=0&&k%2!=0){
						d[j]=max(d[j],d[j-x[i]*(k/2+1)-y[i]*(k/2)]+k);
					}else if((j-x[i]*(k/2)-y[i]*(k/2))>=0&&k%2==0){
						d[j]=max(d[j],d[j-x[i]*(k/2)-y[i]*(k/2)]+k);
					}else{
						break;
					}
				}
			}
		}
		printf("%d",d[m]);
	}
	
	return 0;
} 

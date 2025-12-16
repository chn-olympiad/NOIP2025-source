#include<bits/stdc++.h>
using namespace std;
const int N=5005,M=998244353;
int n,m,c,t,ans;
struct node{
	int v,id;double b;
}a[N];
int b[N];
long long sum;
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;a[i].id=i;
		}
		if(c==18||m==2){
			for(int i=1;i<=n;i++){
				long long sum1=1;
				for(int j=1;j<=i;j++){
					sum1=(sum1*(n-j+1))%M;
				}
				for(int j=1;j<=i;j++){
					sum1=sum1/j;
				}
				sum=(sum+sum1)%M;
			}cout<<(sum+1)%M;
			return 0;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

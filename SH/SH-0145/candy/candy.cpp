#include<bits/stdc++.h>
using namespace std;
const int N=2000005;
int n;
long long m;
int p[N],w[N];
int f[N];//
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		p[2*i-1]=x;p[2*i]=x+y;
		w[2*i-1]=1;w[2*i]=2;
	}
	for(int i=1;i<=n*2;i++){
		int time=m/p[i];
		do{
			for(int j=m;j>=0;j--){
				if(j-p[i]<0)continue;
				f[j]=max(f[j],f[j-p[i]]+w[i]);
			}
		}while(i%2==0&&time--);
	}
	cout<<f[m];
	return 0;
}

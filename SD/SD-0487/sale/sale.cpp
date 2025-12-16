#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
#define N 5050
#define MOD 998244353
#define INF 0x3f3f3f3f
int t,c;
int n,m;
int a[N];
double w[N][5];
int qzh[N];
long long ans=0;
bool cmp(int a,int b){
	return a<b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(qzh,0,sizeof(qzh));
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		sort(a+1,a+1+n,cmp);
		if(m==2){
			if((double)a[1]/2.0>=(double)a[2]/2.0){
				ans++;
			}
			for(int i=2;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]>=a[1]) ans++;
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=2;j++){
				w[i][j]=(double)a[i]/(double)j;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=2;j++){
				qzh[i]=qzh[i-1];
				if(w[i][j]>=w[i-1][1]) qzh[i]++;
				if(w[i][j]>=w[i-1][2]) qzh[i]++;
			}
		}
		cout<<qzh[n]%MOD<<"\n";
	}
	return 0;
}

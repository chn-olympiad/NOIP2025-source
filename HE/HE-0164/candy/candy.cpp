#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e7+10;

int n,m,x[N],y[N],f[2*N],w[2*N],v[2*N],cnt;

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
  	freopen("candy.in","r",stdin);
  	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n<=100){
		for(int i=1;i<=n;i++){
			int x,y;
			cin>>x>>y;
			for(int j=1;j<=100;j++){
				w[++cnt]=(j/2)*(x+y)+(j%2)*x;
				v[cnt]=j;
			}
		}
		for(int i=1;i<=cnt;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-1]);
				f[j]=max(f[j],f[j-w[i]]+v[i]);
			}
		}
		cout<<f[m];
		exit(0);
	}
	bool flaga=1,flagb=1;
	for(int i=1;i<=n;i++){
		//int x,y;
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])flaga=0;
		if(x[i]<y[i])flagb=0;
		cnt++;
		w[cnt]=x[i];
		v[cnt]=1;
		cnt++;
		w[cnt]=x[i]+y[i];
		v[cnt]=2;
	}
	if(flagb){
		
		for(int i=1;i<=2*n;i++){
			for(int j=w[i];j<=m;j++){
				f[j]=max(f[j],f[j-1]);
				f[j]=max(f[j],f[j-w[i]]+v[i]);
			}
		}
		//	for(int i=1;i<=m;i++){
		//		cout<<f[i]<<' ';
		//	}
		//	cout<<endl;
		cout<<f[m];
		exit(0);
	}else if(flaga){
		int minx=1e12;
		for(int i=1;i<=2*n;i+=2){
			minx=min(minx,w[i]);
		}
		cout<<(m/minx);
		exit(0);
	}else{
		for(int i=1;i<=n;i++){
			for(int j=3;j<=1000;j++){
				w[++cnt]=(j/2)*(x[i]+y[i])+(j%2)*x[i];
				v[cnt]=j;
			}
		}
		for(int i=1;i<=cnt;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-1]);
				f[j]=max(f[j],f[j-w[i]]+v[i]);
			}
		}
		cout<<f[m];
	}
	return 0;
}
/*
2 10
4 1
3 3


3 15
1 7
2 3
3 1

3 14
3 3
4 4 
6 6


*/


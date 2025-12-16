#include <bits/stdc++.h>
using namespace std;
int n,m,c,t,ans1,ans2,ans,w[5010][5010];
bool cmp(int a,int b){
	return a>b;
}
int abs(int a,int b){
	for(int i=1;i<b;i++){
		a*=2;
	}
	return a;
}
struct node{
	double a;
	double x;
}can[5010];
int main(){
	freopen("sale.in","w",stdin);
	freopen("sale.out","r",stdout);
	cin>>c>>t;
	for(int q=1;q<=t;q++){
		int p=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>can[i].a;
		}
		for(int i=1;i<=abs(2,n);i++){
			for(int j=1;j<=n;j++){
				w[i][j]=1;
			}
		}
		for(int i=2;i<=abs(2,n);i++){
			for(int j=1;j<=n;j++){
				w[i][j]=2;
				i++;
			}
		}
		for(int i=abs(2,n-1)+1;i<=abs(2,n);i++){
			for(int j=1;j<=n;j++){
				w[i][j]=2;
			}
		}
		for(int i=abs(2,n-1)+1;i<=abs(2,n);i++){
			for(int j=1;j<=n;j++){
				w[i][j]=1;
				i++;
			}
		}//
		while(p<=abs(2,n)){
			for(int i=1;i<=n;i++){
			can[i].x=can[i].a/w[p][i]*1.0;
			}
			for(int d=1;d<=n;d++){
				for(int j=2;j<=n;j++){
					if(can[j].x>can[j-1].x){
						int o=can[j].x;
						can[j].x=can[j-1].x;
						can[j-1].x=o;
						int h=can[j].a;
						can[j].a=can[j-1].a;
						can[j-1].a=h;
					}
				}
			}//sort xingjiabi
			for(int d=1;d<=n;d++){
				for(int j=2;j<=n;j++){
					if(can[j].a>can[j-1].a&&can[j].x==can[j-1].x){
						int o=can[j].a;
						can[j].a=can[j-1].a;
						can[j-1].a=o;
					}
				}
			}//sort2 yuanjia
			for(int d=1;<=n;d++){
				if(m<w[p][d]){
					continue;
				}
				ans1+=can[d].a;
				m-=w[p][d];
			}
			for(int d=1;d<=n;d++){
				for(int j=2;j<=n;j++){
					if(can[j].a>can[j-1].a){
						int o=can[j].a;
						can[j].a=can[j-1].a;
						can[j-1].a=o;
					}
				}
			}//
			for(int d=1;<=n;d++){
				if(m<w[p][d]){
					continue;
				}
				ans2+=can[d].a;
				m-=w[p][d];
			}
			if(ans1>ans2){
				ans++;
			}
			p++;
		}
		cout<<ans%998244353<<endl;
	}
	return 0;
}


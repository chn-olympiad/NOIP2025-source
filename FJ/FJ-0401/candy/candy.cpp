#include<bits/stdc++.h>
using namespace std;
#define MAXN 10004
#define ll long long
int n;
ll m;
int x[MAXN],y[MAXN];
int dpn[MAXN][MAXN];//物品，价值 
int xy(ll i,int num){
	if(i%2==1) return x[num];
	if(i%2==0) return y[num];
}
//void print(){
//	for(int i=0;i<=n;i++){
//		for(int j=0;j<=m;j++){
//			cout<<dpn[i][j]<<" ";
//		}
//		cout<<"\n";
//	}
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++){
		for(int j=1,xyl=0;j<=m;j++){
			
//			cout<<xyl<<"/";
			dpn[i][j]=dpn[i-1][j];
			if(j-xy(xyl+1,i)>=0){
				if(dpn[i][j-1]>dpn[i][j-xy(1+xyl,i)]+1) dpn[i][j]=max(dpn[i][j-1],dpn[i][j]);
				else {
					dpn[i][j]=max(dpn[i][j-xy(++xyl,i)]+1,dpn[i][j]);
					if(dpn[i][j-xy(++xyl,i)]+1<=dpn[i][j]) xyl--;
				}
			}
//			cout<<xyl<<" ";
		}
//		cout<<"\n";
	}
//	print();
	cout<<dpn[n][m]<<"\n";
	return 0;
} 

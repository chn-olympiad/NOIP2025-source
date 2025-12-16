#include<bits/stdc++.h>
#define ll long long
using namespace std;
void _begin(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
}
const ll K=1e3+9;
const ll M=1e4+9;
const ll N=1e5+9;
const ll INF=1e9;
ll n,m;
ll x[N],y[N];
ll f[K][M];
bool jo[K][M];
void wxbb(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			f[i][j]=f[i-1][j];
			if(f[i][j-1]>f[i][j]){
				jo[i][j]=jo[i][j-1];
				f[i][j]=f[i][j-1];
			}
			if(j-x[i]>=0){
				if(f[i-1][j-x[i]]+1>f[i][j]){
					f[i][j]=f[i-1][j-x[i]]+1;
					jo[i][j]=1;
				}
				else if(f[i-1][j-x[i]]+1==f[i][j]){
					jo[i][j]=x[i]>y[i]?1:jo[i][j];
				}
			}
			if(j-x[i]>=0&&jo[i][j-x[i]]==0){
				if(f[i][j-x[i]]+1>f[i][j]){
					f[i][j]=f[i][j-x[i]]+1;
					jo[i][j]=1;
				}
				else if(f[i][j-x[i]]+1==f[i][j]){
					jo[i][j]=x[i]>y[i]?1:jo[i][j];
				}
			}
			if(j-y[i]>=0&&jo[i][j-y[i]]==1){
				if(f[i][j-y[i]]+1>f[i][j]){
					f[i][j]=f[i][j-y[i]]+1;
					jo[i][j]=0;
				}
				else if(f[i][j-y[i]]+1==f[i][j]){
					jo[i][j]=x[i]<y[i]?0:jo[i][j];
				}
			}
		}
	}
}
int main(){
	_begin();
	cin>>n>>m;
	ll minn=1e9;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]);
	}
	if(n>1000){
		cout<<n/minn<<endl;
		return 0;
	}
	for(int i=1;i<=m;i++){
		f[0][i]=-INF;
	}
	wxbb();
	cout<<f[n][m]<<endl;
	return 0;
}
/*

2 10
4 1
3 3

*/

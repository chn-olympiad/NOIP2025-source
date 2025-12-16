#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100005],y[100005];
ll f[1005][1005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	for(ll i=1;i<=n;i++){
		for(ll j=x[i];j<=m;j++){
			for(ll k=1;(k%2==1)?((k/2)+1)*x[i]+(k/2)*y[i]<=j:(k/2)*(x[i]+y[i])<=j;k++){
				if(k%2==1){
					f[i][j]=max({f[i][j],f[i-1][j-(((k/2)+1)*x[i]+(k/2)*y[i])]+k,f[i-1][j]});
					}
				else{
					f[i][j]=max({f[i][j],f[i-1][j-((k/2)*(x[i]+y[i]))]+k,f[i-1][j]});
					}
				//cout<<i<<' '<<j<<' '<<k<<' '<<f[i][j]<<endl;
				}
			}
		}
	cout<<f[n][m];
	return 0;
	}

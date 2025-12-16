#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mods=998244353;
int t,n,m,id,w[N],C[N][N],pw[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=0;i<N;i++)C[i][0]=1;
	for(int i=1;i<N;i++){
		pw[i]=pw[i-1]*2%mods;
		for(int j=1;j<N;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mods;
		}
	}
	cin>>id>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>w[i];
		sort(w+1,w+n+1,[&](int a,int b){
			return a>b;
		});
		int res=0;
		for(int i=1;i<=n;i++){
			int wz=n+1;
			for(int j=i+1;j<=n;j++){
			    if(w[j]*2<=w[i])break;
			    while(wz>j&&w[j]+w[wz-1]<w[i])wz--;
			    wz=max(wz,j+1);
			    if(w[j]==w[i])continue;
			    if((i-1)+(j-i-1)>=m-(i-1)-2&&m-(i-2)-2>=0){
			   		res+=C[(i-1)+(j-i-1)][m-(i-1)-2]*pw[n-wz+1]%mods;
			   	//	cout<<i<<" "<<j<<" "<<wz<<" "<<res<<endl;
				}
			}
		}
		cout<<((pw[n]-res)%mods+mods)%mods<<"\n";
	}
}

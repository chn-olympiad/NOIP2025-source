#include<bits/stdc++.h>
using namespace std;
long long t,n,m,a,b,c,h,o[50100],p[50100][35],u[50100],x[2000],y[2000];
unsigned long long tt,ttt;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>o[i];
	cin>>m;
	for(int i=1;i<=m;i++)
		cin>>x[i]>>y[i];
	for(int i=1;i<=32;i++)
		for(int j=1;j<=n;j++)
			p[j][i]=-999999999999;
	for(int i=1;i<=n;i++)
		u[i]=u[i-1]+o[i];
	for(int i=1;i<=32;i++)
		for(int j=1;j<=n;j++)
			for(int k=1;k<=i;k++)
				if(j-k>=0&&j-k+i<=n)
					p[j][i]=max(p[j][i],u[j-k+i]-u[j-k]);
	for(int i=1;i<=32;i++)
		for(int j=1;j<=n;j++)
			p[j][i]*=j;
	for(int i=1;i<=m;i++){
		tt=0;
		for(int j=1;j<=n;j++){
			t=-99999999999;
			for(int k=x[i];k<=y[i];k++)
				t=max(t,p[j][k]);
			if(t<0)
				ttt=t+18446744073709551616;
			else
				ttt=t;
			tt^=ttt;
		}
		cout<<tt<<'\n';		
	}
	return 0;
} 

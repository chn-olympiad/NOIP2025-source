#include<bits/stdc++.h>
using namespace std;
long long a1[5010][5010],a2[5010],a3,a5,a6;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long a,b,c,d,e,f,g,h,i,j,k;
	cin>>a;
	for(i=1;i<=a;i++){
		cin>>a1[i][i];
	}
	for(i=1;i<a;i++){
		for(j=1;j+i<=a;j++){
			a1[j][j+i]=a1[j][j+i-1]+a1[j+i][j+i];
		}
	}
	cin>>b;
	for(i=1;i<=b;i++){
		cin>>c>>d;
		c--;
		d--;
		for(j=1;j<=a;j++){
			a2[j]=-1000000000;
		}
		for(j=c;j<=d;j++){
			for(k=1;k+j<=a;k++){
				a2[k]=max(a2[k+j],a1[k][k+j]);
			}
		}
		e=0;
		for(j=1;j<=a;j++){
			e^=a2[j]*j;
		}
		cout<<e<<endl;
	}
	return 0;
}

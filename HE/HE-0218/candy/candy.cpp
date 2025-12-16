#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long c,m,b=2,sum=0;
	cin>>c>>m;
	long long n[c+1][b+1],t[c+1];
	for(int i=1;i<=c;i++){
		for(int j=1;j<=2;j++){
			cin>>n[i][j];
		}
	}
	while(m>0){
		if(m<0)
		break;
		for(int j=1;j<=2;j++){
			for(int i=1;i<=c;i++){	
				t[i]=n[i][j];
				}
		for(int j=1;j<=2;j++){
			for(int i=1;i<=c;i++){
				if(t[i]<=t[i+1]){
					m-=t[i];
					sum++;
				}}}
				}
		
	}
	cout<<sum*2/3;
	return 0;
}

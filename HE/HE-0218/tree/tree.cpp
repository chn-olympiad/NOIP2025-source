#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long c,m,b=2,sum=0;//cnfskjaf;;nvbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbb
	cin>>c>>m;
	long long n[c+1][b+1];
	for(int i=1;i<=c;i++){
		for(int j=1;j<=2;j++){
			cin>>n[i][j];
		}
	}
	while(m>0){
	for(int j=1;j<=2;j++){
		for(int i=1;i<=c;i++){
			if(n[i+1][j]<=n[i][j]){
				m-=n[i][j];
				sum++;
			}
				}}
		if(m<=0){
		sum-2;
	}
	}

	cout<<sum;
	return 0;
}

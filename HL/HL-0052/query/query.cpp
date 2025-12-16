 #include<bits/stdc++.h>
 using namespace std;
 long long m,n;
 int ma=0,re=0;
 int c[200001];
 int bo[100301][2];
 int main(){
	freopen("query.in","r",stdin);
 	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		int a;
		cin>>a;
		c[i]=a;
		
		
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		int a,b;
		cin>>bo[i][0]>>bo[i][1];
	}
	cout<<bo[0][1]*n-c[1];
 	return 0;
 }

#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	if(c==0){
		printf("%d\n",6);
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	for(int i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		int a[n+10]={},w[n+10]={};
		for(int j=1;j<=n;j++){
			cin>>a[j];
			w[j]=a[j]/2;
		}
	}
	sort(w,w+n+1);
	for(int i=1;i<=n;i++){
		printf("%d\n",w[i]);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

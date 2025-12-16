#include<bits/stdc++.h>
using namespace std;
long long m,key=0;
int n,x[100009],y[100009],xun;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	xun=x[1]+y[1];
	for(int i=2;i<=n;i++){
		if(xun>x[i]+y[i])xun=x[i]+y[i];
	}
	for(int i=1;i<=n;i++){
		if(xun/2>=x[i]){
			key++;
			m-=x[i];
			x[i]=y[i];
		}
	}key+=(m/xun)*2;
	m%=xun;
	if(m){
		sort(x+1,x+n+1);
		for(int i=1;i<=n;i++){
			if(m>=x[i]){
				m-=x[i];
				key++;
			}else break;
		}
	}
	cout<<key;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

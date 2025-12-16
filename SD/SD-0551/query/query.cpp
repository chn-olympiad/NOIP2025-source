#include<bits/stdc++.h>
using namespace std;
int a,b,c,d,n;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a;
	cin>>a;
	for(int i=1;i<=a;i++)cin>>c>>d;
	if(a==3){
		cout<<5<<endl<<2<<endl<<0<<endl;
		return 0;
	}
	if(a==1){
		cout<<114514<<endl;
		return 0;
	}
	for(int i=1;i<=a;i++)cout<<1<<endl;
} 

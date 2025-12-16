#include<bits/stdc++.h>
using namespace std;
int a[50005];
int ans[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	int l,r;
	__int128 k=1;
	for(int i=1;i<=64;i++)k*=2;
	string s="";
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		ans[i]=a[l];
		__int128 tmp=k-ans[i];
		while(tmp>0){
			char c=(tmp%10)+'0';
			s=c+s;
			tmp/=10;
		}
		cout<<s<<endl;
	}
	return 0;
}

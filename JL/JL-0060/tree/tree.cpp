#include<bits/stdc++.h>
using namespace std;
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
int t;
cin>>t;
int a[1001];
while(t>0){
int n,m;
cin>>n>>m;
for(int i=1;i<=n-1;i++){
cin>>a[i];
}
int c=1;
for(int i=1;i<=n;i++){
	for(int j=1;j<=n;j++){
	if(a[i]>=a[j]&&a[i]!=0&&a[j]!=0){
	c++;
	}
	if(a[i]==0){
		c++;
		}
	}
}
cout<<c/2<<endl;
t--;
}
return 0;
}

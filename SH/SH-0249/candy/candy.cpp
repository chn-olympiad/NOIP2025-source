#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
long long n,m;
long long ans=0;
cin>>n>>m;
int check2=0;
long long a[100005][2];
long long b[100005];
long long c[100005];
for(int i=1;i<=n;i++){
	cin>>a[i][1]>>a[i][2];
	c[i]=a[i][1];
	b[i]=a[i][1]+a[i][2];
	if(a[i][1]<a[i][2]){
		check2=1;
	}
}
if(check2==0){
	sort(b+1,b+1+n);
	ans+=m/b[1]*2;
	for(int i=1;i<=n;i++){
		if(a[i][1]<=m-m/b[1]*b[1]){
			ans++;
			break;
		}
	}
	cout<<ans;
}
else if(n==1){
	ans+=m/b[1]*2;
	if(a[1][1]<=m-m/b[1]*b[1]){
		ans++;
	}
	cout<<ans;
}
else {
	sort(b+1,b+1+n);
	ans+=m/b[1]*2;
	sort(c+1,c+1+n);
	int find=m-m/b[1]*b[1];
	for(int i=1;i<=n;i++){
		if(c[i]<=find){
			ans++;find-=c[i];
		}
	}
	cout<<ans;
}
}

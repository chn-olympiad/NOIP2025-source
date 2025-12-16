#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
int a[100005];
double b[100005];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x*=10;
		x+=ch-'0';
		ch=getchar();
	}
	return x*f;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int x,y;
	for(int i=1;i<=n;i++){
		x=read();y=read();
		a[i]=x;b[i]=(x+y)*1.0/2;
//		cout<<a[i]<<' '<<b[i]<<'\n';
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
//	for(int i=1;i<=n;i++){
//		cout<<a[i]<<' ';
//	}
//	cout<<'\n';
//	for(int i=1;i<=n;i++){
//		cout<<b[i]<<' ';
//	}
//	cout<<'\n';
	x=1; 
	while(m>=2*b[x]&&x<=n){
		ans+=floor(m*1.0/(2*b[x]))*2;
		m=m-floor(m*1.0/(2*b[x]))*2*b[x];
//		cout<<b[x]<<"==\n";
//		cout<<m<<' '<<ans<<'\n';
		x++;
	}
	x=1;
	while(m>=a[x]&&x<=n){
		ans++;
		m-=a[x];
//		cout<<a[x]<<'\n';
		x++;
	}
	cout<<ans<<'\n';
	return 0;
/*
2 10
4 1
3 3
out:4
3 15
1 7
2 3
3 1
out:8
5 10
1 3
1 5
5 5
2 4
4 2
*/
}


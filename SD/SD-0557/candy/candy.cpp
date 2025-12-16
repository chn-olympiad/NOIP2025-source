#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
long double x[N],y[N],z[N];
int read(){
	int f=1,sum=0;
	char c =getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return f*sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read(); 
	for(int i=1;i<=n;i++){
		x[i]=read(),y[i]=read();
		z[i]=x[i]+y[i];
	}
	sort(x+1,x+1+n);
	sort(y+1,y+1+n);
	sort(z+1,z+1+n);
	int ans=0;
	long double pf=z[1]/2;
	for(int i=1;i<=n;i++){
		if(x[i]*2<=z[1]){
			m-=x[i];
			ans++;
		}
	}
	ans+=(m/z[1])*2;
	cout<<ans<<endl;
	return 0;
}
/*
2 10
4 1
3 3
*/

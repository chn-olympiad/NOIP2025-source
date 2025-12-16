#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100009],y[100009],s[100009],ans=-2e18;
int k;char c;
int read(){
	int f=1,t=0;
	while(c<'0'||c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=t*10+c-'0';
		c=getchar();
	}
	return f*t;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	int temp=2e18;
	for(int i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		if (x[i]+y[i]<temp){
			temp=x[i]+y[i];
			k=i;
		}
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
	//暗藏玄机
	for(int i=0;i<=n;i++){
		int p=s[i];
		//买i个一块
		int q=(m-p)/temp;
		//买q个两块
		ans=max(ans,q*2+i); 
	}
	cout<<ans;
	return 0;
}

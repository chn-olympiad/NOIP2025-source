#include<bits/stdc++.h>
using namespace std;
#define int long long 
int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+(c-'0'),c=getchar();
	return x*f;
}
#define N 100010
int n,m;
int x[N],y[N];
int minsum=INT_MAX;
int ans=0;
int vis[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		x[i]=read(),y[i]=read();
		minsum=min(minsum,x[i]+y[i]);
//		if(x[i]<=266)cout<<x[i]<<" "<<y[i]<<endl;
	}	
//	cout<<minsum<<endl;
	sort(x+1,x+1+n);
//	for(int i=1;i<=n;i++)cout<<x[i]<<" ";
	int i;
	for(i=1;i<n;i+=2){
		if(x[i]+x[i+1]>minsum)break;
		m-=x[i]+x[i+1];
		vis[i]=vis[i+1]=1;
		ans+=2;
	}
	if(i>1)m+=x[i-1],ans--,vis[i-1]=0;
//	cout<<m<<endl;
	ans+=m/minsum*2;m=m%minsum;
//	cout<<m<<endl;
	for(i=1;i<=n;i++){
		if(m>=x[i]&&!vis[i])ans++,m-=x[i];
		if(m<x[i]) break;
	}
	printf("%lld",ans);
	return 0;
}

//3 106
//100 1
//5 99
//11 110

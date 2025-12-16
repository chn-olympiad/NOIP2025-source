#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
int f[10005],a[10005],b[10005];//a:01beibao;b:wanquanbeibao;f:tangshu
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;int x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	memset(f,0x80,sizeof(f));
	f[0]=0;
	for(int i=1;i<=n;i++){
		for(int w=m;w>=0;w--){
			if(w-a[i]>=0)f[w]=max(f[w-a[i]]+1,f[w]);
		}
	}
	for(int i=1;i<=n;i++){
		for(int w=0;w<=m;w++){
			if(w-b[i]>=0)f[w]=max(f[w-b[i]]+2,f[w]);
		}
	}
	int ans=0x80000000;
	for(int i=1;i<=m;i++){
		ans=max(ans,f[i]);
	}cout<<ans<<endl;
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,z,minn,ans,ff[1000010]={0};
long long a[1000010];
long long bu(long long x){
	long long v=m-x;
	long long k=v/minn;
	return k*2;
}
inline read(){
	long long f=1,t=0;
	char ch=getchar();
	while(!isdigit(ch)&&ch=='-'){
		f=-1;ch=getchar();
	}while(isdigit(ch)){
		t=t*10+ch-'0';ch=getchar();
	}return f*t;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	n=read();m=read();
	minn=-1;ans=0;
	for(int i=1;i<=n;i++){
		ff[i]=read();y=read();
		x=ff[i]+y;
		if(minn>x||minn==-1)minn=x;
	
	}
	sort(ff+1,ff+1+n);

	a[0]=0;
	for(int i=1;i<=n;i++){
		a[i]=a[i-1]+ff[i];
		
	}
	
	for(long long i=0;i<=n;i++){
		long long p=i+bu(a[i]);
		if(ans<p)ans=p;
	}
	cout<<ans;
	
	return 0;
}












//¼Ä 
//AFOed
#include<bits/stdc++.h>
#define max(x,y) ((x)>(y)?(x):(y))
using namespace std;
int read(){
	int f=1,x=0,ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^'0');
		ch=getchar();
	}
	return x*f;
}
namespace Lament_Rain{
	const int N=3e3+8;
	int a[N],b[N];
	void Projection(){
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		ios::sync_with_stdio(0);
		int n=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)b[i]=a[i]+b[i-1];
		int m=read();
		while(m--){
			int l=read(),r=read();
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				int res=INT_MIN;
				for(int k=l;k<=r;k++){
					for(int j=max(1,i-k+1);j<=i;j++){
						res=max(res,b[min(n,j+k-1)]-b[j-1]);
					}
				}
				unsigned long long tmp=(i*res);
				ans^=tmp;
			}
			cout<<ans<<'\n';
		}
	}
}
signed main(){
	Lament_Rain::Projection();
	return 0;
}
/*
Wave goodbye to the past when hopes and faith had grown so strong and sound
Unfold this pair of wings for me again,to soar above this world
Turned into the moon that always tells the warmth and brightness of the sun
May all the beauty be blessed

May all the beauty be blessed
*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char c=0;
	while(!isdigit(c)){if(c=='-')	f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+(c&15);c=getchar();}
	return x*f;
}
int n,a[2100000],q,l,r,sum[201000],tree[201000];
struct node{
	int l,r,val,cov;
}mp[2010000];
void 
signed main(){
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int l=1,r=i;r<=n;r++){
			
		}
	}
	q=read();
	while(q--){
		l=read(),r=read();
		for(int i=1;i<=n;i++){
			
		}
	}
	return 0;
}


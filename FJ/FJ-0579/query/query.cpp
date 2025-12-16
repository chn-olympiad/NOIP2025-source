#include<bits/stdc++.h>
using namespace std;
#define unll unsigned long long
int read(){
	int x=0;bool f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=0;c=getchar();}
	while(isdigit(c))x=x*10+(c-'0'),c=getchar();
	if(f)return x;
	else return 0-x;
}
#define N 50010
int n,q;
int a[N];
int qz[N];
unll ull1=1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		qz[i]=a[i]+qz[i-1];
	}
	q=read();
	while(q--){
		int L=read(),R=read();
		unll ans=0;
		for(int i=1;i<=n;i++){
			int maxn=-INT_MAX;
			for(int k=L;k<=R;k++){
				for(int l=max(i-k+1,1);l<=min(i,n-k+1);l++){
					int r=l+k-1;
					maxn=max(qz[r]-qz[l-1],maxn);
				}
			}
//			cout<<maxn<<endl;
			ans=ans^(ull1*maxn*i);
		}
		cout<<ans<<endl;
	}
	return 0;
}


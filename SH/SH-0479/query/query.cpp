#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define max(x,y) ((x)>(y)?(x):(y))
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=5e4+1;
int n,q;
int a[N];
ull s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--){
		int l=read(),r=read();
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull mx=0;
			for(int j=max(1,i-r+1);j<=i;j++){
				for(int k=r;k>=l&&j+k-1>=i;k--){
					if(j+k-1>n) continue;
					mx=max(mx,s[j+k-1]-s[j-1]);
//					cout<<mx<<" "<<s[j+k-1]<<" "<<s[j-1]<<" "<<s[j+k-1]-s[j-1]<<endl;
				}
			}
			ans^=mx; 
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//12:55还是过不了样例，没救了. 

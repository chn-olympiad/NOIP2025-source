#include<iostream>
#include<cstdio>
#include<cctype>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
int n;
int q;
int a[50001];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	q=read();
	long long cnt=1;
	for(int i=1;i<=64;i++)cnt*=2;
	while(q--){
		int l=read(),r=read();
		int t=a[1]%cnt;
		for(int i=2;i<=n;i++){
			t^=((i*a[i])%cnt);
		}
		cout<<t<<endl;
	} 
	return 0;
}

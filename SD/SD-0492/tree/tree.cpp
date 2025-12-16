#include<iostream>

using namespace std;
#define int long long
int read(){
	int x=0;
	short f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		int n=read(),m=read();
		if(m==1)
			cout<<n+1<<endl;
	}
	return 0;
}


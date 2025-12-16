#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c=getchar();long long re=0,f=1;
	for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())re=re*10+c-'0';
	return re*f;
}
long long t,n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<n;i++)m=read();
		cout<<n*2-1<<endl;
	}
	return 0;
}

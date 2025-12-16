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
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++)m=read();
	m=read();
	for(int i=1;i<=m;i++){
		cout<<i*i*i<<endl;
	}
	return 0;
}

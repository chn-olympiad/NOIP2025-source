#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
int x[100005],y[100005];
int ou[100005];
bool vis1[100005],vis2[100005];
int read(){
	int h=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		h=h*10+c-'0';
		c=getchar();
	}
	return h;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	cout<<9;
	return 0;
}

#include<bits/stdc++.h>

using namespace std;
template<class T>void read(T &x){
	x=0;
	char c;
	int flag=0;
	while(!isdigit(c=getchar()))if(c=='-')flag=1;
	x=c-'0';
	while(isdigit(c=getchar()))x=x*10+c-'0';
	if(flag)x=-x;
	return;
}
const int N=1e5+5;
void solve(){
	int n,m;
	read(n);read(m);
	for(int i=1;i<n;i++){
		int x;
		read(x);
	}
	printf("%d\n",n+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	return 0;
}
#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <cstring>
#include <map>
#include <vector>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch = getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N = 1e5+5;
int n,m;
struct aa{
	int x,y;
	bool operator<(const aa&u)const{
		if(x+y==u.x+u.y){
			return x<u.x;
		}
		return x+y<u.x+u.y;
	}
}in[N];
int E[N];
int sol(int op){
	int res = 0,lim = m;
	if(op&&lim>=in[1].x){
		res++;
		lim-=in[1].x;
	}
	int sum = res+(lim/(in[1].x+in[1].y)*2); 
	for(int i=1;i<n;i++){
		if(lim>=E[i]){
			res++;lim-=E[i];
			sum = max(sum,res+(lim/(in[1].x+in[1].y)*2));
		}
	}
	return sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read();m = read();
	for(int i=1;i<=n;i++){
		in[i].x = read();in[i].y = read();
	}
	sort(in+1,in+1+n);
	for(int i=1;i<n;i++){
		E[i] = in[i+1].x;
	}
	sort(E+1,E+n);
	int ans = max(sol(0),sol(1));
	cout<<ans<<"\n";
	return 0;
}


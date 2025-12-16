#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N= 1e5+100;
int n,l,r,t,a[N];

inline void read(int & x){
	x = 0;
	bool f = 0;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-')f = 1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x<<3)+(x<<1)+ch -'0';
		ch = getchar();
	}
	if(f)x = -x;
}

signed main(){
	freopen("query.in","r",stdin);
	read(n);
	for(int i = 1;i <= n;i ++)read(a[i]);
	read(t);
	while(t --){
		read(l);read(r);
	} 
	
	return 0;
}

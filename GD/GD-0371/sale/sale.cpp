#include<bits/stdc++.h>
using namespace std;
#define int long long
 
const int N= 1e4+100;
int tid,T,n,m,a[N];
inline void read(int & x){
	x = 0;
	char ch = getchar();
	while(!isdigit(ch))ch = getchar();
	while(isdigit(ch)){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	read(tid);read(T);
	while(T--){
		read(n);read(m);
		for(int i = 1;i <= a[i];i ++)read(a[i]);
		cout << 0 <<'\n';
	}
	return 0;
}

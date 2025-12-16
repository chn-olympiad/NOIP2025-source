#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename type>
void read(type &x){
	x=0;bool flag=0;char ch=getchar();
	while(!isdigit(ch)){
		ch=='-'?flag=1:0;ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);ch=getchar();
	}
	flag?x=-x:0;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	return 0;
}


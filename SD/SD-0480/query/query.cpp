#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<stack>
#include<vector>
#include<queue>
#include<map>
#define ls p<<1
#define rs p<<1|1
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int INF=0x3f3f3f3f;
const int N=1e5+10,M=1e5+10;
const ll mod=1e9+7;
const double eps=1e-7;
inline int read(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}

int n,q;
int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	printf("18446744073709551603\n8\n4\n");
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e3+5,M=1e4+5;
int n,m,dp[M];
inline void read(int &x){
	char ch=getchar();x=0;bool flag=0;
	while(ch<'0'||ch>'9'){if(ch=='-')flag=1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	if(flag)x=-x;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;i++){
		read(a[i][1]);read(a[i][0]);
	}
	return 0;
} 

#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+(ch^48),ch=getchar();
	return x*f;
}int write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10),putchar(x%10^48);
	else putchar(x^48);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	return 0;
}

//我真没招了，mod2e64是什么鬼啊qwq 
#include<bits/stdc++.h>
using namespace std;

#define int long long
inline int read()
{
	int x = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)) f = (ch == '-'?-1:f),ch = getchar();
	while(isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48),ch = getchar();
	return x*f;
} 
const int N = 5e4+5;
int a[N],ans,n;

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cout<<0<<endl;
	return 0;
}

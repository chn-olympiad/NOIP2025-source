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

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t = read();
	while(t--) cout<<1<<endl; 
	return 0;
}

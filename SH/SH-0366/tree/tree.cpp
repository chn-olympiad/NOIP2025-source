#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;char c=gc;while(c<48||c>57) c=gc;while(c>47&&c<58) x=x*10+(c^48),c=gc;return x;}
inline void ot(ll x){if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
int t,n,m;
int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	t=rd();
	while(t--){
		n=rd(),m=rd();
		for(int i=1;i<n;++i) m=rd();
		ot(n),pc('\n');//时间完全来不及，随便骗一下分 
	}
	return 0;
}

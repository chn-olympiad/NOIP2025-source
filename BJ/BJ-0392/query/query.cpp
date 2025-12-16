#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
ll read(){
	ll k=0;char c=getchar_unlocked();bool flag=0;
	while(!isdigit(c)){if(c=='-')flag=1;c=getchar_unlocked();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar_unlocked();}
	if(flag){return -k;}return k;
}
char readc(){
	char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	return c;
}
string reads(){
	string s="";char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	while(isgraph(c)){s+=c;c=getchar_unlocked();};
	return s;
}
const int N=5e4+10;
int n,a[N],q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//system("shutdown -s -t 0 -f")
	return 0;
}

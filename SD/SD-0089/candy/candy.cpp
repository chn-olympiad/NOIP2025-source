#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i = l; i<=r; i++)
#define ROF(i,r,l) for(int i = r; i>=l; i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define all(x) x.begin(),x.end()
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x = x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
bool ST;
const int N = 1e5+10;
int x[N], y[N];
vector<int> vc;
bool ED;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n = read(), m = read(); 
	int id = 1;
	FOR(i,1,n){
		x[i]=read(),y[i]=read(); 
		if(x[i]+y[i]<x[id]+y[id]){
			id = i;
		}
	}
	
	int p = x[id]+y[id];
	FOR(i,1,n)vc.push_back(x[i]);
	sort(all(vc));
	int res = m/p*2,cnt=0;
	for(auto i:vc){
		m-=i;
		cnt++;
		if(m>=0)cmax(res,cnt+m/p*2);
		else break;
	}
	cout << res<<"\n";
//	cerr << "\nused: "<<abs(&ST-&ED)/1024/1024<<" MB\n";
	return 0;
}


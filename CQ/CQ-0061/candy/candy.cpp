#define allLL
#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define LL long long
#ifdef allLL
#define int LL
const int INF=(1e18);
#else
const int INF=(1e9);
#endif
template<typename T>T Max(T x,T y){return (x<y?y:x);}
template<typename T>T Min(T x,T y){return (x<y?x:y);}
template<typename T>T Abs(T x){return (x<0?-x:x);}
template<typename T>void read(T&x){x=0;char c=getchar();/*T fh=1;*/
while(c<'0'||'9'<c){/*if(c=='-'){fh=-1;}*/c=getchar();}
while('/'<c&&c<':'){x=x*10+(c^'0');c=getchar();}/*x*=fh;*/}
template<typename T>void write(T x){
if(x<0){x=-x;putchar('-');}if(x>9){write(x/10);}
putchar('0'+(x%10));}
int n,m;
pair<int,int> p[N];
#undef int
int main(){
#ifdef allLL
#define int LL
#endif
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);
	read(m);
	int mn=1;
	priority_queue<int> q;
	for(int i=1;i<=n;i++){
		read(p[i].first);
		read(p[i].second);
	}
	sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		if(p[i].first+p[i].second<p[mn].first+p[mn].second)mn=i;
	}
	int res=m;
	int w=p[mn].first+p[mn].second;
	int ans=0;
	int sm=0;
	if(res%w>=p[mn].first)ans=Max(ans,sm+((res/w)<<1)+1);
	else ans=Max(ans,sm+((res/w)<<1));
	for(int i=1;i<=n;i++){
		if(p[i].first<=res){
			res-=p[i].first;
			sm++;
			if(res%w>=p[mn].first)ans=Max(ans,sm+((res/w)<<1)+1);
			else ans=Max(ans,sm+((res/w)<<1));
		}
		else break;
	}
	write(ans);
	return 0;
#undef int
}
/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/

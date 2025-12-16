#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
#include<string.h>
#include<algorithm>
#include<queue>
#include<set>
#include<unordered_map>
#include<bitset>
#include<random>
#define ci const int
#define ic inline ci
#define iv inline void
#define ll long long
#define ull unsigned ll
#define int ll
#define gc getchar_unlocked
#define pc putchar
ic re();iv pr(ci x);iv prs(ci x);iv prn(ci x);
ic Max(ci a,ci b){return a>b?a:b;}
ic Min(ci a,ci b){return a<b?a:b;}
iv gma(int&a,ci b){a=Max(a,b);}
iv gmi(int&a,ci b){a=Min(a,b);}
iv swp(int&a,int&b){a^=b^=a^=b;}
#define N 100003
int n,m;
struct gg{
	int x,y;
	gg(ci a=0,ci b=0){x=a,y=b;}
	bool operator<(const gg a)const{
		return x+y==a.x+a.y?x<a.x:x+y<a.x+a.y;
	}
}w[N],d;
bool cmp(const gg a,const gg b){
	return a.x<b.x;
}
iv work(){
	n=re(),m=re();
	for(int i=1,x,y;i<=n;++i)
		x=re(),y=re(),w[i]=gg(x,y);
	std::sort(w+1,w+n+1);
	int val=m/(w[1].x+w[1].y);
	m=m-(w[1].x+w[1].y)*val;
	d=w[1];val*=2;
	std::sort(w+1,w+n+1,cmp);
	for(int i=1,op=1;i<=n;++i){
		ci u=(op?d.y:d.x);
		// prs(i),prs(val),prs(w[i].x);
		if(m>=w[i].x){
			++val,m-=w[i].x;
			continue;
		}
		if(w[i].x<=u){
			m+=u-w[i].x;
			op^=1;
			continue;
		}if(i<n&&w[i].x+w[i+1].x<=d.x+d.y){
			m+=d.x+d.y-w[i].x-w[i+1].x;
			++i;continue;
		}break;
	}prn(val);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	for(int T=1||re();T--;)work();
}
void pri(ci x){if(x>9)pri(x/10);pc(x%10^48);}
iv pr(ci x){if(x<0)pc('-'),pri(-x);else pri(x);}
iv prs(ci x){pr(x),pc(32);}
iv prn(ci x){pr(x),pc(10);}
ic re(){
	int x=0;char f=0,c=gc();
	while(c<'0'||c>'9')f|=(c=='-'),c=gc();
	while(c<='9'&&c>='0')x=x*10+(c^48),c=gc();
	return f?-x:x;
}
/*
!noip@Nov29,2025:dream

g++ -O2 -static 1.cpp -o 1
/usr/bin/time -f "%e s\n%M KB" ./1


8:55 ac all samples
*/
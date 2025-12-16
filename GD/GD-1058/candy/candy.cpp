#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w; 
} 
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
const ll N=1e5+10;
struct h{
	ll a,b,id;
}d[N];
bool cmp(h x,h y){
	return x.a<y.a;
}
ll n,m,mi2[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	ll mi=1e18,mi1=1e18,ans=0,pos=0;
	for(int i=1;i<=n;i++){
		read(d[i].a),read(d[i].b);
		if(mi>d[i].a+d[i].b){
			mi=d[i].a+d[i].b;
			pos=i;
		}
		d[i].id=i;
	}
	ans=(m/mi<<1)+(m%mi/d[pos].a);
//	cout<<ans<<"\n";
	mi1=d[pos].a;
	sort(d+1,d+n+1,cmp);
	mi2[n+1]=1e18;
	for(int i=n;i>=1;i--) mi2[i]=min(mi2[i+1],d[i].a); 
	ll fl=0;
	for(int i=1;i<=n;i++){
//		cout<<d[i].a<<" "<<d[i].b<<"\n";
		if(d[i].id==pos){
			fl=1;
			continue;
		}
		if(m<d[i].a) break;
		m-=d[i].a;
		mi1=min(mi1,d[i].b);
		ans=max(ans,i-fl+(m/mi<<1)+(m%mi>=min(mi1,mi2[i+1]) ? 1 : 0));
//		cout<<ans<<"\n";
	}
	write(ans);	
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

mi=4

1+

14/ 

956

32 10000
8 3016
9 4631
10 875
16 6427
33 4019
37 9853
43 1808
69 3643
71 5081
81 2733
90 5806
105 9825
107 3238
128 6837
154 5269
154 5937
158 7543
183 427
192 5061
196 4530
213 6330
232 34
237 7791
242 6936
245 3027
254 4558
当我需要买 2 颗时 显然我使用 mi 是最好的 
*/

#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<long,long>
#define fi first
#define se second
#define bug(x) printf("Debug:%lld\n",x)
using namespace std;
const int Inf = 1<<30;
const int N = 1e5+5;
struct T{
	ll x,y,z;
}c[N];
int n;
ll m;
ll mi=Inf,mix,idx=-1;
ll sum=0,w=0,sum2=0;
bool cmp(T A,T B){
	return A.x<B.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		c[i].z=c[i].x+c[i].y;
		if(c[i].z<mi){
			mi=c[i].z;
			mix=max(c[i].x,c[i].y);
			idx=i;
		}
	}
	bool o=0;
	for(int i=1;i<=n;i++){
		if(w>m)break;
		if(c[i].x<mix){
			sum++;
			w+=c[i].x;
			if(i==idx) o=1;
		}else {
			break;
		}
	}
	if(o&&(m-w)>c[idx].y){
		sum++;
		w+=c[idx].y;
	}
	sum+=(((m-w)/c[idx].z)*2);
	if((m-w)%c[idx].z>=c[idx].x){
		sum++;
	}
	
	sum2=((m/c[idx].z)*2);
	if(m%c[idx].z>=c[idx].x){
		sum2++;
	}
	printf("%lld",max(sum,sum2));
	return 0;
}
/*
!noip@Nov29,2025:dream
2 10
4 1
3 3

3 15
1 7
2 3
3 1


*/

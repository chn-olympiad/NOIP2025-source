#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m;
long long tot;
struct candy{
	int x,y;
	long long z;
	bool v;
}c[N];
bool cmpz(candy a,candy b){
	return a.z<b.z;
}
bool cmpx(candy a,candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy7.in","r",stdin);
	freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
    	scanf("%d%d",&c[i].x,&c[i].y);
    	c[i].z=c[i].x+c[i].y;
	}
	sort(c+1,c+n+1,cmpz);
	long long q=c[1].z;
	sort(c+1,c+n+1,cmpx);
	for(int i=1;i<=n;i++){
		if(m<c[i].x) break;
		if(c[i].x>=q/2) break;
		++tot;
		m-=c[i].x;
		c[i].v=1;
	}
	int i=1;
	sort(c+1,c+n+1,cmpz);
	while(c[i].z==q&&i<=n){
		if(c[i].x<q/2){
			m+=c[i].x;
			--tot;
			c[i].v=0;
		}
		++i;
	}
	int e=m/q;
	tot+=e*2;
	m%=q;
	sort(c+1,c+n+1,cmpx);
	for(i=1;i<=n;i++){
		if(m<c[i].x) break;
		if(c[i].v) continue;
		m-=c[i].x;
		tot++;
	}
	cout<<tot;
	return 0;
} 

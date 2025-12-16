#include<bits/stdc++.h>
using namespace std;
#define int long long 

const int N = 1e5+100;
int n,m,ans,a[N][2];
bool f[N];
struct nod{int id,c;};
inline void read(int & x){
	x = 0;
	char ch = getchar();
	while(!isdigit(ch)){
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x<<3)+(x<<1)+ch -'0';
		ch = getchar();
	}
}

bool operator < (const nod & a1,const nod & b1){return a1.c > b1.c;}
priority_queue<nod> p1,p2;

void work(){
	while(m>=p1.top().c || m>=p1.top().c){
		if(m >= p1.top().c && p1.top().c<=p2.top().c || !f[p2.top().id]){
			f[p1.top().id] = 1;
			ans ++;
			m -= p1.top().c;
			p1.pop();
		}
		else if(m >= p2.top().c && p1.top().c > p2.top().c && f[p2.top().id]){
			f[p2.top().id] = 0;
			ans ++;
			m -= p2.top().c;
			p1.push({p2.top().id,a[p2.top().id][0]});
		}
		else{
			break;
		}		
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	read(n);read(m);
	int n1,n2,minc = 1e12+100; 
	for(int i = 1;i <= n;i ++){
		read(n1);read(n2);
		a[i][0] = n1;
		a[i][1] = n2;		
		p1.push({i,n1});
		p2.push({i,n2});
		minc = min(minc,n1+n2);
	}
	ans = ans + 2*(m/(minc));
	m = m%(minc);	
	work();
	cout << ans;
	return 0;
}

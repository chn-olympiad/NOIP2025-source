#include<bits/stdc++.h>
#define awa 0
using namespace std;
struct candy {
	int p,i;
	bool operator < (const candy a)const {
		if(p!=a.p)
			return p>a.p;
		else return i<a.i;
	}
};
bool flag=1;
long long n,x,y;
int T,a[5005];
long long m,ans;
priority_queue <candy> q;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&T,&T);
	while(T--) {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=0; i<pow(2,n); i++) {
			for (int j=0; j<n; j++) {
				bool f=(i<<(31-j)>>(31-j)>>j);
				q.push({a[i],2-int(f)});
			}
			while(awa) {
				candy c=q.top();
				q.pop();
				if(c.i==2 && m>=c.p) {
					ans+=m/c.p*2;
					m%=c.p;
				} else if(c.i==1) {
					if(m>=(c.p>>1)) {
						if(q.top().i==2 && int(m/q.top().p)>int((m-(c.p>>1))/q.top().p)) {
							continue;
						}
						ans+=1;
						m-=(c.p>>1);
					} else flag=0;
				}
			}
			cout<<pow(2,n)<<endl;//  :(
		}//  QAQ
	}//  awa...
	return 0;
}

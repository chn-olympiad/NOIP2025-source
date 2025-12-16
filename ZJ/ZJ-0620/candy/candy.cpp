#include<bits/stdc++.h>
using namespace std;
struct candy{
	int p,i;
	bool operator < (const candy a)const{
		if(p!=a.p)
		return p>a.p;
		else return i<a.i;
	}
};
bool flag=1;
long long n,x,y;
long long m,ans;
priority_queue <candy> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x,&y);
		q.push({x+y,2});q.push({x<<1,1});
	}
	while(flag && !q.empty()){
		candy c=q.top();
		q.pop();
		if(c.i==2 && m>=c.p){
			ans+=m/c.p*2;
			m%=c.p;
		}
		else if(c.i==1){
			if(m>=(c.p>>1)){
				if(q.top().i==2 && int(m/q.top().p)>int((m-(c.p>>1))/q.top().p)){
					continue;
				}
				ans+=1;
				m-=(c.p>>1);
			}
			else flag=0;
		}
	}
	cout<<ans;
	return 0;
}

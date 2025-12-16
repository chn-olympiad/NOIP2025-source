#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
int n,a[N],b[N]; ll m;
void InabaMeguru(){
	scanf("%d%lld",&n,&m);
	int id=1;
	for(int i=1;i<=n;i++){
		scanf("%d%d",a+i,b+i);
		if(a[id]+b[id]>a[i]+b[i]) id=i;
		else if(a[id]+b[id]==a[i]+b[i]&&a[id]<a[i]) id=i;
	}
	ll res=0; priority_queue<int>q;
	for(int i=1;i<=n;i++) if(i!=id) q.push(-a[i]);
	int k=a[id]+b[id];
	while(q.size()&&m+q.top()>=0){
		int x=q.top(); q.pop();
		if(-x<=(m%k)) m+=x,++res;
		else if(q.size()){
			int y=q.top(); q.pop();
			if(-(x+y)<=k) m+=x+y,res+=2;
		}
	}
	res+=(m/k)*2,m%=k;
	if(m>=a[id]) ++res,m-=a[id];
	printf("%lld",res);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1; 
	while(T--) InabaMeguru();
	return 0;
} 

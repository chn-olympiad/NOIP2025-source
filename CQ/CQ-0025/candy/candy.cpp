#include<bits/stdc++.h>
using namespace std;
int n,w=2e9,y,x[100001];
long long m,s,p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&x[i],&y),w=min(w,x[i]+y);
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		p+=x[i];
		if(p<=m) s=max(s,((m-p)/w)*2+i);
	}
	printf("%lld",s);
	return 0;
}

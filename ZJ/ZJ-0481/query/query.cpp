#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1;
long long a[N],b[N],stk[N],ans[N];
long long getans(long long x,long long len){
	return b[x]-b[max(x-len,0ll)];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n,q;
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		b[i]=a[i]+b[i-1];
	}
	scanf("%lld",&q);
	while(q--){
		long long s,t;
		scanf("%lld%lld",&s,&t);
		long long end=1,top=0,len=s;
		for(long long i=1;i<=n;i++){
			if(stk[end]<i&&top>=end)end++;
			while(getans(i,len)>=getans(stk[top],len)&&top>=end)top--;
			stk[++top]=i;
			ans[i]=getans(stk[end],len);
		}
		unsigned long long sum=0;
		for(long long i=1;i<=n;i++)
			sum=sum^(i*ans[i]);
		cout<<sum<<endl;
	}
	return 0;
}

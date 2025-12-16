#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,next[N],ans2,qwq[N];
int x[N],y[N],sum[N],temp;
struct L{
	int v,ip,sum;
}q[N];
bool jyb(L a,L b){
	if(a.v==b.v){
		return a.sum<b.sum;
	}else return a.v<b.v;
}
bool cmp(int a,int b){
	return a<b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		sum[i]=x[i]+y[i];
	}
	temp=m;
	sort(sum+1,sum+n+1);
	ans=(m/sum[1])*2;
	m%=sum[1];
	for(int i=1;i<=n;i++){
		q[i].v=x[i];
		q[i].ip=i;
		q[i].sum=x[i]+y[i];
		next[i]++;
	}
	while(m){
		sort(q+1,q+n+1,jyb);
		int v=q[1].v,ip=q[1].ip;
		if(m>=v){
			m-=v;
			if(next[ip]%2==0){
				q[1].v=x[ip];
			}else q[1].v=y[ip];
			ans++;
			next[ip]++;
		}else m=0;
	}
	for(int i=1;i<=n;i++)qwq[i]=x[i];
	sort(qwq+1,qwq+n+1);
	while(temp){
		if(temp>=qwq[ans2+1]){
			ans2++;
			temp-=qwq[ans2];
		}else temp=0;
	} 
	printf("%lld",max(ans,ans2));
	return 0;
} 

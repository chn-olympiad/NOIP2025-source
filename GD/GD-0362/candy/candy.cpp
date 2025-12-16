#include<bits/stdc++.h>
using namespace std;
struct node{
	long long int a;
	long long int b;
	long long int c;
}cand[100005];
long long int n,m,ans;
long long int e[100005];
long long int f[100005];
long long int k;
bool cmp(const node & a,const node & b)
{
	if(a.c!=b.c)return a.c<b.c;
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&cand[i].a,&cand[i].b);
		cand[i].c=cand[i].a+cand[i].b;
	}
	sort(cand+1,cand+n+1,cmp);
	int sm=min(cand[1].a,cand[1].b);
	for(int i=2;i<=n;i++){
		if(cand[i].a*2<=cand[1].c){
			k++;
			e[k]=cand[i].a;
		}
	}
	sort(e+1,e+k+1);
	f[0]=(m/cand[1].c)*2;
	if((m%cand[1].c)>=cand[1].a)f[0]++;
	for(int i=1;i<=k;i++)
	{
		ans=0;
		m-=e[i];
		if(m<0)
		{
			f[i]=max(f[i-1],ans);
			continue;
		}
		ans=(m/cand[1].c)*2;
		if((m%cand[1].c)>=cand[1].a)ans++;
		ans+=i;
		f[i]=max(f[i-1],ans);
	}
	printf("%lld",f[k]);
	return 0;
}

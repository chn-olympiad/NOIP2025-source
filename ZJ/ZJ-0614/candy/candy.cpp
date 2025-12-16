#include<bits/stdc++.h>
using namespace std;
struct px{
	long long v1,v2,sum,fl;
}v[10005];
long long n,m,ans;
bool cmp(px x,px y){
	if(x.sum==y.sum)return x.v2<y.v2;
	return x.sum<y.sum;
}
bool cmp1(px x,px y){
	if(x.v1==y.v1)
		return x.v2<y.v2;
	return x.v1<y.v1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long mm=m;
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&v[i].v1,&v[i].v2);
		v[i].sum=v[i].v1+v[i].v2;
	}
	sort(v+1,v+1+n,cmp1);
	long long minx=INT_MAX,sumx=INT_MAX;
	for(long long i=1;i<=n;i++){
		if((v[i].v1>=minx&&v[i].sum>=sumx)||m<v[i].v1)
			break;
		if(minx>v[i].v2)minx=v[i].v2;
		if(sumx>v[i].sum)sumx=v[i].sum;
		v[i].fl=1;
		m-=v[i].v1;
		ans++;
	}
	sort(v+1,v+1+n,cmp);
	sumx=v[1].sum;
	long long ans2;
	ans2=mm/sumx;
	ans2*=2;
	ans+=((m/v[1].sum)*2);
	m%=v[1].sum;
	while(1){
		if(v[1].fl==1){
			if(m<v[1].v2)break;
			else {
				v[1].fl=0;
				m-=v[1].v2;
				ans++;
			}
		}
		else {
			if(m<v[1].v1)break;
			else {
				v[1].fl=1;
				m-=v[1].v1;
				ans++;
			}
		}
	}
	ans=max(ans,ans2);
	printf("%lld",ans);
	return 0;
}

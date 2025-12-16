#include<bits/stdc++.h>
namespace Sol{
	int n,i,t=2100000000;long long m,S;std::pair<int,int>p[100100];
	void M(){
		for(scanf("%d%lld",&n,&m);i^n;t=std::min(t,p[i].first+p[i].second),++i)scanf("%d%d",&p[i].first,&p[i].second);
		for(i=0,S=m/t<<1,std::sort(p,p+n);i^n;S=std::max(S,++i+(m/t<<1)))if(m-=p[i].first,m<0)break;printf("%lld",S);
	}
}
int main(){return freopen("candy.in","r",stdin),freopen("candy.out","w",stdout),Sol::M(),0;}

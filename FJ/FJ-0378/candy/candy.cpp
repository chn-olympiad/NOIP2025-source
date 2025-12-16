#include<bits/stdc++.h>
using namespace std;
int qw=99900000,w,s=0,k,suma,kpl;
int yu[5];
struct A{
	int q,w=0;
}su[100005];
bool asd(A z,A x){
	return z.q<x.q;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&su[i].q,&suma);
		if(su[i].q+suma<qw){
			qw=su[i].q+suma;
			w=su[i].q;
			k=suma;
			kpl=i;
		}
	}
	su[kpl].w=1;
	sort(su+1,su+n+1,asd);
	s+=m/qw;
	s*=2;
	m%=qw;
	int kl=1,qwe=2,zx;
	for(int i=1;i<=n;i++){
		if(su[i].w==1){
			zx=i;
			break;
		}
	}
	while(su[kl].q<=m && kl<=n){
		if(kl==zx){
			kl++;
			continue;
		}
		s++;
		m-=su[kl].q;
		kl++;
	}
	yu[1]=w;
	yu[2]=k;
	while(su[kl].q<m+w && su[kl].q<m+k && kl<=n){
		if(qwe==3){
			qwe=1;
		}
		if(kl==zx){
			kl++;
			continue;
		}
		s-=1;
		m+=yu[qwe];
		qwe++;
		while(su[kl].q<=m && kl<=n){
			if(kl==zx){
			    kl++;
			    continue;
		    }
			s++;
			m-=su[kl].q;
			kl++;
		}
	}
	if(qwe==2 && su[zx].q<=m){
		s++;
	}
	printf("%d",s);
	return 0;
}

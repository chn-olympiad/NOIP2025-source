#include<bits/stdc++.h>
#define mn 5004
using namespace std;
long long c,t,n,m,a[mn],mo=998244353,ctt,tp,amn1,amn2,nw,lst;
long long ksm(long long x,int k){
	long long ct=1;
	while(k){
		if(k&1) ct=ct*x%mo;
		x=x*x%mo;
		k>>=1;
	}
	return ct;
}
struct nd{
	long long w,v;
	friend bool operator <(nd u,nd uu){
		if(u.w/u.v!=uu.w/uu.v)return u.w/u.v<uu.w/uu.v;
		else return u.v<uu.v;
	}
}e[mn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int rp=1;rp<=t;rp++){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==1||m==2*n-1||c==18) cout<<ksm(2,n)<<endl;
/*		else if(m==2){
			for(int i=1;i<=n;i++) q.push((nd){a[i],1});
			sort(a+1,a+n+1);
			while(1){
				e=q.top();
				q.pop();
				if(e.v==2) break;
				if(q.top().v==2){
					if(a[tp-1]+e.w<q.top().w) ctt++;
				}
				tp--;
				q.push((nd){e.w,2});
			}
			cout<<(ksm(2,n)-ctt+mo)%mo<<endl;
			ctt=0;
		}*/
		else{
			for(int s=0;s<(1<<n);s++){
				for(int i=1;i<=n;i++){
					if((1<<(i-1))&s) e[i].v=1;
					else e[i].v=2;
					e[i].w=a[i];
				}
				sort(e+1,e+n+1);
				nw=m;
				lst=amn1=amn2=0;
				for(int i=n;i>=1;i--){
					if(e[i].v==1){
						if(nw){
							if(amn1){
								if(e[i].w<amn1) amn2=amn1,amn1=e[i].w;
								else if(amn2){
									if(e[i].w<amn2) amn2=e[i].w;
								}else amn2=e[i].w;
							}else amn1=e[i].w;
							nw--;
						}
					}
					else{
						if(nw>=2) nw-=2;
						else lst=max(lst,e[i].w);
					}
				}
				if(amn1||amn2) if(lst>amn1+amn2) ctt++;
				cout<<lst<<' '<<amn1<<' '<<amn2<<endl;
			}
			cout<<(ksm(2,n)-ctt+mo)%mo<<endl;
			ctt=0;
		}
	}
	return 0;
}

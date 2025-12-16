#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,anss,mm;
struct nood{
	ll l,r;
}e[1000000];
bool cmppp(nood x,nood y){
	if(x.l+x.r==y.l+y.r){
		return x.r<y.r;
	}
	return x.l+x.r<y.l+y.r;
}
bool cmp(nood x,nood y){
	if(x.l+x.r==y.l+y.r){
		return x.l<y.l;
	}
	return x.l+x.r<y.l+y.r;
}
bool cmpp(nood x,nood y){
	return x.l<y.l;
}
void doo(){
	sort(e+1,e+n+1,cmp);
	ll cs=m/(e[1].l+e[1].r);
	ll ans=cs*2;
	ll zz=cs*2;
	m=m-(e[1].l+e[1].r)*cs;
	if(m>=e[1].l){
		ans++;
		zz++;
		m-=e[1].l;
	}
	sort(e+2,e+n+1,cmpp);
	ll ls=ans;
	for(int i=2;i<=n;i++){
		while(m<e[i].l){
			if(zz%2==1){
				zz--;
				m+=e[1].l;
				ls--;
			}
			else{
				zz--;
				m+=e[1].r;
				ls--;
			}
			if(zz<=0){
				break;
			}
		}
		m-=e[i].l;
		ls++;
		ans=max(ans,ls);
		if(zz<=0){
			break;
		}
	}
	anss=max(anss,ans);
}
void dooo(){
	sort(e+1,e+n+1,cmppp);
	ll cs=m/(e[1].l+e[1].r);
	ll ans=cs*2;
	ll zz=cs*2;
	m=m-(e[1].l+e[1].r)*cs;
	if(m>=e[1].l){
		ans++;
		zz++;
		m-=e[1].l;
	}
	sort(e+2,e+n+1,cmpp);
	ll ls=ans;
	for(int i=2;i<=n;i++){
		while(m<e[i].l){
			if(zz%2==1){
				zz--;
				m+=e[1].l;
				ls--;
			}
			else{
				zz--;
				m+=e[1].r;
				ls--;
			}
			if(zz<=0){
				break;
			}
		}
		m-=e[i].l;
		ls++;
		ans=max(ans,ls);
		if(zz<=0){
			break;
		}
	}
	anss=max(anss,ans);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mm=m;
	for(int i=1;i<=n;i++){
		cin>>e[i].l>>e[i].r;
	}
	//doo
	m=mm;
	doo();
	m=mm;
	dooo();
	sort(e+1,e+n+1,cmpp);
	ll ls=0;
	m=mm;
	for(int i=1;i<=n;i++){
		if(m>=e[i].l){
			m-=e[i].l;
			ls++;
			anss=max(anss,ls);
		}
	}
	cout<<anss;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
